/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001C374
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C00105EC (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001D644 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000E12C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C00205D4 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0021A44 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbx
  ULONGLONG v8; // rsi
  NTSTATUS DriveGeometry; // edi
  char v10; // r13
  BOOLEAN v11; // al
  unsigned int v12; // ecx
  unsigned __int8 *v13; // rax
  _BYTE *v14; // rdx
  unsigned __int8 *v15; // r8
  unsigned __int8 *v16; // r9
  unsigned __int8 *v17; // r10
  unsigned __int8 *v18; // r11
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned __int8 *v24; // rax
  char v25; // al
  ULONGLONG v26; // [rsp+40h] [rbp-29h]
  __int64 v27; // [rsp+48h] [rbp-21h]
  ULONGLONG v28; // [rsp+50h] [rbp-19h] BYREF
  ULONGLONG *pullResult; // [rsp+58h] [rbp-11h]
  __int128 v30; // [rsp+60h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+70h] [rbp+7h]

  pullResult = a3;
  ullMultiplier = 0LL;
  v4 = 0LL;
  v27 = *((_QWORD *)a1 + 23);
  v28 = 0LL;
  *a2 = 0;
  v30 = 0LL;
  v8 = 0LL;
  DriveGeometry = 0;
  v10 = 0;
  v11 = IoIs32bitProcess(a1);
  v12 = *(_DWORD *)(v27 + 16);
  if ( !v11 )
  {
    if ( v12 >= 0x30 )
    {
      v13 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
      v14 = v13 + 40;
      v15 = v13 + 36;
      v16 = v13 + 35;
      v17 = v13 + 34;
      v18 = v13 + 33;
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( v12 < 0x28 )
    return (unsigned int)-1073741811;
  v24 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
  v14 = v24 + 32;
  v15 = v24 + 28;
  v16 = v24 + 27;
  v17 = v24 + 26;
  v18 = v24 + 25;
LABEL_4:
  v19 = (unsigned __int8)v14[6];
  if ( v19 <= 0x3E )
  {
    if ( v19 >= 0x3D )
      goto LABEL_20;
    if ( v19 == 6 )
    {
      if ( (v14[5] & 0x40) == 0 )
        return (unsigned int)-1073741808;
      if ( *v14 == 1 )
      {
        DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v27 + 40), 0x7405Cu, 0LL, 0, &v28, 8u, 0);
        if ( DriveGeometry < 0 )
          return (unsigned int)DriveGeometry;
        v8 = v28;
        v10 = 1;
LABEL_30:
        *a2 = 1;
      }
    }
    else
    {
      if ( v19 == 48 )
      {
LABEL_31:
        v25 = v14[5];
        if ( (v25 & 0x40) == 0 )
          return (unsigned int)-1073741808;
        v8 = (unsigned __int8)v14[1];
        v4 = (unsigned __int8)v14[2] | (((unsigned __int8)v14[3] | (((unsigned __int8)v14[4] | ((unsigned __int64)(v25 & 0xF) << 8)) << 8)) << 8);
        goto LABEL_30;
      }
      if ( v19 > 0x33 && (v19 <= 0x36 || v19 == 57) )
        goto LABEL_20;
    }
LABEL_9:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_22;
  }
  v20 = v19 - 197;
  if ( !v20 )
    goto LABEL_31;
  v21 = v20 - 5;
  if ( !v21 )
    goto LABEL_31;
  v22 = v21 - 2;
  if ( !v22 )
    goto LABEL_31;
  if ( v22 != 2 )
    goto LABEL_9;
LABEL_20:
  if ( (v14[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(v26) = *v16 | (*v15 << 8);
  LODWORD(v26) = (unsigned __int8)v14[2] | (((unsigned __int8)v14[3] | (((unsigned __int8)v14[4] | (*v17 << 8)) << 8)) << 8);
  v8 = (unsigned __int8)v14[1] | ((unsigned __int64)*v18 << 8);
  v4 = v26;
  *a2 = 1;
LABEL_22:
  DriveGeometry = PmGetDriveGeometry(*(_QWORD *)(v27 + 40), &v30);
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
