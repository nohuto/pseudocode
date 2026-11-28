/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0024E4C
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C000F4B0 (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001C834 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000D588 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C0021E40 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbx
  ULONGLONG v8; // rsi
  int DriveGeometry; // edi
  char v10; // r13
  BOOLEAN v11; // al
  unsigned int v12; // ecx
  unsigned __int8 *v13; // rax
  _BYTE *v14; // rdx
  unsigned __int8 *v15; // r8
  unsigned __int8 *v16; // r9
  unsigned __int8 *v17; // r10
  unsigned __int8 *v18; // r11
  unsigned __int8 *v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  char v24; // al
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-29h]
  __int64 v27; // [rsp+48h] [rbp-21h]
  ULONGLONG v28; // [rsp+50h] [rbp-19h] BYREF
  ULONGLONG *pullResult; // [rsp+58h] [rbp-11h]
  _QWORD v30[2]; // [rsp+60h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+70h] [rbp+7h]

  pullResult = a3;
  v30[0] = 0LL;
  v4 = 0LL;
  v30[1] = 0LL;
  ullMultiplier = 0LL;
  v27 = *((_QWORD *)a1 + 23);
  v8 = 0LL;
  v28 = 0LL;
  DriveGeometry = 0;
  *a2 = 0;
  v10 = 0;
  v11 = IoIs32bitProcess(a1);
  v12 = *(_DWORD *)(v27 + 16);
  if ( v11 )
  {
    if ( v12 < 0x28 )
      return (unsigned int)-1073741811;
    v13 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v14 = v13 + 32;
    v15 = v13 + 28;
    v16 = v13 + 27;
    v17 = v13 + 26;
    v18 = v13 + 25;
  }
  else
  {
    if ( v12 < 0x30 )
      return (unsigned int)-1073741811;
    v19 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v14 = v19 + 40;
    v15 = v19 + 36;
    v16 = v19 + 35;
    v17 = v19 + 34;
    v18 = v19 + 33;
  }
  v20 = (unsigned __int8)v14[6];
  if ( v20 > 0x3E )
  {
    v21 = v20 - 197;
    if ( v21 )
    {
      v22 = v21 - 5;
      if ( v22 )
      {
        v23 = v22 - 2;
        if ( v23 )
        {
          if ( v23 != 2 )
            goto LABEL_29;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_25;
  }
  if ( v20 >= 0x3D )
    goto LABEL_23;
  if ( v20 == 6 )
  {
    if ( (v14[5] & 0x40) == 0 )
      return (unsigned int)-1073741808;
    if ( *v14 != 1 )
      goto LABEL_29;
    DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v27 + 40), 0x7405Cu, 0LL, 0, &v28, 8u, 0);
    if ( DriveGeometry < 0 )
      return (unsigned int)DriveGeometry;
    v8 = v28;
    v10 = 1;
LABEL_28:
    *a2 = 1;
    goto LABEL_29;
  }
  if ( v20 == 48 )
  {
LABEL_25:
    v24 = v14[5];
    if ( (v24 & 0x40) == 0 )
      return (unsigned int)-1073741808;
    v8 = (unsigned __int8)v14[1];
    v4 = (unsigned __int8)v14[2] | (((unsigned __int8)v14[3] | (((unsigned __int8)v14[4] | ((unsigned __int64)(v24 & 0xF) << 8)) << 8)) << 8);
    goto LABEL_28;
  }
  if ( v20 <= 0x33 || v20 > 0x36 && v20 != 57 )
  {
LABEL_29:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_30;
  }
LABEL_23:
  if ( (v14[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(ullMultiplicand) = *v16 | (*v15 << 8);
  LODWORD(ullMultiplicand) = (unsigned __int8)v14[2] | (((unsigned __int8)v14[3] | (((unsigned __int8)v14[4] | (*v17 << 8)) << 8)) << 8);
  v8 = (unsigned __int8)v14[1] | ((unsigned __int64)*v18 << 8);
  v4 = ullMultiplicand;
  *a2 = 1;
LABEL_30:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v27 + 40), v30);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v4, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v10 )
        *a4 = v8;
      else
        return (unsigned int)RtlULongLongMult(v8, HIDWORD(ullMultiplier), a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
