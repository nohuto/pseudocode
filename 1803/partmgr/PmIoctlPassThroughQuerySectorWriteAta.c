/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A02C
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000D670 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001B254 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000C6D4 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C001E590 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbx
  ULONGLONG v8; // rsi
  NTSTATUS DriveGeometry; // edi
  char v10; // r13
  BOOLEAN v11; // al
  __int64 v12; // r10
  unsigned int v13; // ecx
  __int64 v14; // rax
  _BYTE *v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v22; // rax
  char v23; // al
  ULONGLONG v24; // [rsp+40h] [rbp-29h]
  ULONGLONG v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h]
  ULONGLONG *pullResult; // [rsp+58h] [rbp-11h]
  _QWORD v28[2]; // [rsp+60h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+70h] [rbp+7h]

  pullResult = a3;
  v28[0] = 0LL;
  v4 = 0LL;
  v28[1] = 0LL;
  ullMultiplier = 0LL;
  v26 = *((_QWORD *)a1 + 23);
  v8 = 0LL;
  v25 = 0LL;
  DriveGeometry = 0;
  *a2 = 0;
  v10 = 0;
  v11 = IoIs32bitProcess(a1);
  v12 = v26;
  v13 = *(_DWORD *)(v26 + 16);
  if ( !v11 )
  {
    if ( v13 >= 0x30 )
    {
      v14 = *((_QWORD *)a1 + 3);
      v15 = (_BYTE *)(v14 + 40);
      v16 = v14 + 32;
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( v13 < 0x28 )
    return (unsigned int)-1073741811;
  v22 = *((_QWORD *)a1 + 3);
  v15 = (_BYTE *)(v22 + 32);
  v16 = v22 + 24;
LABEL_4:
  v17 = (unsigned __int8)v15[6];
  if ( v17 <= 0x3E )
  {
    if ( v17 >= 0x3D )
      goto LABEL_20;
    if ( v17 == 6 )
    {
      if ( (v15[5] & 0x40) == 0 )
        return (unsigned int)-1073741808;
      if ( *v15 == 1 )
      {
        DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v26 + 40), 0x7405Cu, 0LL, 0, &v25, 8u, 0);
        if ( DriveGeometry < 0 )
          return (unsigned int)DriveGeometry;
        v8 = v25;
        v10 = 1;
        v12 = v26;
LABEL_30:
        *a2 = 1;
      }
    }
    else
    {
      if ( v17 == 48 )
      {
LABEL_31:
        v23 = v15[5];
        if ( (v23 & 0x40) == 0 )
          return (unsigned int)-1073741808;
        v8 = (unsigned __int8)v15[1];
        v4 = (unsigned __int8)v15[2] | (unsigned __int64)(((unsigned __int8)v15[3] | (((unsigned __int8)v15[4] | ((unsigned __int8)(v23 & 0xF) << 8)) << 8)) << 8);
        goto LABEL_30;
      }
      if ( v17 > 0x33 && (v17 <= 0x36 || v17 == 57) )
        goto LABEL_20;
    }
LABEL_9:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_22;
  }
  v18 = v17 - 197;
  if ( !v18 )
    goto LABEL_31;
  v19 = v18 - 5;
  if ( !v19 )
    goto LABEL_31;
  v20 = v19 - 2;
  if ( !v20 )
    goto LABEL_31;
  if ( v20 != 2 )
    goto LABEL_9;
LABEL_20:
  if ( (v15[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(v24) = *(unsigned __int16 *)(v16 + 3);
  LODWORD(v24) = (unsigned __int8)v15[2] | (((unsigned __int8)v15[3] | (((unsigned __int8)v15[4] | (*(unsigned __int8 *)(v16 + 2) << 8)) << 8)) << 8);
  v8 = (unsigned __int8)v15[1] | (unsigned __int64)(*(unsigned __int8 *)(v16 + 1) << 8);
  v4 = v24;
  *a2 = 1;
LABEL_22:
  DriveGeometry = PmGetDriveGeometry(*(_QWORD *)(v12 + 40), v28);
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
