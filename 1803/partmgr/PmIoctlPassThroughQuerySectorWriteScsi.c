/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00232B4
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000D670 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001B254 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000C6D4 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C001E590 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  ULONGLONG v5; // r14
  ULONGLONG v6; // rbx
  char v9; // r13
  int DriveGeometry; // edi
  __int64 v11; // rsi
  BOOLEAN v12; // al
  __int64 v13; // r10
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  unsigned __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  char v27; // al
  unsigned int v28; // eax
  int v29; // ecx
  ULONGLONG v31; // [rsp+40h] [rbp-31h]
  ULONGLONG v32; // [rsp+40h] [rbp-31h]
  ULONGLONG v33; // [rsp+48h] [rbp-29h]
  ULONGLONG v34; // [rsp+50h] [rbp-21h] BYREF
  __int64 v35; // [rsp+58h] [rbp-19h]
  ULONGLONG *v36; // [rsp+60h] [rbp-11h]
  ULONGLONG *pullResult; // [rsp+68h] [rbp-9h]
  _QWORD v38[2]; // [rsp+70h] [rbp-1h] BYREF
  ULONGLONG ullMultiplier; // [rsp+80h] [rbp+Fh]

  v5 = 0LL;
  v36 = a5;
  v6 = 0LL;
  pullResult = a4;
  v38[0] = 0LL;
  v38[1] = 0LL;
  ullMultiplier = 0LL;
  v9 = 0;
  DriveGeometry = 0;
  v35 = *((_QWORD *)a1 + 23);
  *a3 = 0;
  v11 = *((_QWORD *)a1 + 3);
  HIDWORD(v33) = 0;
  v34 = 0LL;
  HIDWORD(v31) = 0;
  v12 = IoIs32bitProcess(a1);
  v13 = v35;
  v14 = *(_DWORD *)(v35 + 16);
  if ( v12 )
  {
    v15 = a2 != 0 ? 44 : 48;
    if ( v14 < v15 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v11 + 6);
    }
    else
    {
      v16 = *(_DWORD *)(v11 + 8);
      v15 = v16 + 48;
    }
    v17 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFECuLL) + 48;
  }
  else
  {
    v17 = 56LL;
    if ( v14 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v11 + 6);
      v15 = 56;
      v17 = 36LL;
    }
    else
    {
      v16 = *(_DWORD *)(v11 + 8);
      v15 = v16 + 56;
    }
  }
  if ( v14 < v15 )
    return (unsigned int)-1073741811;
  v18 = *(unsigned __int8 *)(v17 + v11);
  if ( v18 > 0x53 )
  {
    v19 = v18 - 127;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( !v20 )
        return (unsigned int)-1073741808;
      v21 = v20 - 3;
      if ( !v21 )
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (*(_BYTE *)(v17 + v11 + 1) & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        goto LABEL_53;
      }
      v22 = v21 - 7;
      if ( !v22 || (v23 = v22 - 4) == 0 || (v24 = v23 - 5) == 0 )
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v31) = *(_BYTE *)(v17 + v11 + 2);
        BYTE6(v31) = *(_BYTE *)(v17 + v11 + 3);
        BYTE5(v31) = *(_BYTE *)(v17 + v11 + 4);
        BYTE4(v31) = *(_BYTE *)(v17 + v11 + 5);
        BYTE3(v31) = *(_BYTE *)(v17 + v11 + 6);
        BYTE2(v31) = *(_BYTE *)(v17 + v11 + 7);
        BYTE1(v31) = *(_BYTE *)(v17 + v11 + 8);
        LOBYTE(v31) = *(_BYTE *)(v17 + v11 + 9);
        BYTE3(v33) = *(_BYTE *)(v17 + v11 + 10);
        BYTE2(v33) = *(_BYTE *)(v17 + v11 + 11);
        BYTE1(v33) = *(_BYTE *)(v17 + v11 + 12);
        v27 = *(_BYTE *)(v17 + v11 + 13);
        goto LABEL_45;
      }
      v25 = v24 - 12;
      if ( v25 )
      {
        v26 = v25 - 11;
        if ( v26 && v26 != 4 )
        {
LABEL_62:
          if ( !*a3 )
            return (unsigned int)DriveGeometry;
          goto LABEL_63;
        }
        if ( v16 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v31) = *(_BYTE *)(v17 + v11 + 2);
        BYTE2(v31) = *(_BYTE *)(v17 + v11 + 3);
        BYTE1(v31) = *(_BYTE *)(v17 + v11 + 4);
        LOBYTE(v31) = *(_BYTE *)(v17 + v11 + 5);
        BYTE3(v33) = *(_BYTE *)(v17 + v11 + 6);
        BYTE2(v33) = *(_BYTE *)(v17 + v11 + 7);
        BYTE1(v33) = *(_BYTE *)(v17 + v11 + 8);
        v27 = *(_BYTE *)(v17 + v11 + 9);
LABEL_45:
        v6 = v31;
        LOBYTE(v33) = v27;
        v5 = v33;
        *a3 = 1;
        goto LABEL_63;
      }
      if ( v16 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (*(_BYTE *)(v17 + v11 + 1) & 0x1F) != 0x11 )
        goto LABEL_62;
      v9 = 1;
      HIBYTE(v32) = *(_BYTE *)(v17 + v11 + 2);
      BYTE6(v32) = *(_BYTE *)(v17 + v11 + 3);
      BYTE5(v32) = *(_BYTE *)(v17 + v11 + 4);
      BYTE4(v32) = *(_BYTE *)(v17 + v11 + 5);
      BYTE3(v32) = *(_BYTE *)(v17 + v11 + 6);
      BYTE2(v32) = *(_BYTE *)(v17 + v11 + 7);
      BYTE1(v32) = *(_BYTE *)(v17 + v11 + 8);
      LOBYTE(v32) = *(_BYTE *)(v17 + v11 + 9);
      v5 = *(unsigned __int8 *)(v17 + v11 + 13) | (unsigned __int64)(*(unsigned __int8 *)(v17 + v11 + 12) << 8);
      *a3 = 1;
    }
    else
    {
      if ( v16 < 0x20 )
        return (unsigned int)-1073741811;
      v28 = *(unsigned __int8 *)(v17 + v11 + 9);
      if ( v28 > 0xE )
        goto LABEL_62;
      v29 = 30928;
      if ( !_bittest(&v29, v28) )
        goto LABEL_62;
      HIBYTE(v32) = *(_BYTE *)(v17 + v11 + 12);
      BYTE6(v32) = *(_BYTE *)(v17 + v11 + 13);
      BYTE5(v32) = *(_BYTE *)(v17 + v11 + 14);
      BYTE4(v32) = *(_BYTE *)(v17 + v11 + 15);
      BYTE3(v32) = *(_BYTE *)(v17 + v11 + 16);
      BYTE2(v32) = *(_BYTE *)(v17 + v11 + 17);
      BYTE1(v32) = *(_BYTE *)(v17 + v11 + 18);
      LOBYTE(v32) = *(_BYTE *)(v17 + v11 + 19);
      BYTE3(v33) = *(_BYTE *)(v17 + v11 + 28);
      BYTE2(v33) = *(_BYTE *)(v17 + v11 + 29);
      BYTE1(v33) = *(_BYTE *)(v17 + v11 + 30);
      LOBYTE(v33) = *(_BYTE *)(v17 + v11 + 31);
      v5 = v33;
      *a3 = 1;
    }
    v6 = v32;
    goto LABEL_62;
  }
  if ( v18 == 83 )
    goto LABEL_32;
  if ( v18 <= 0x3A )
  {
    if ( v18 != 58 )
    {
      if ( v18 == 10 )
      {
        if ( v16 < 6 )
          return (unsigned int)-1073741811;
        v5 = *(unsigned __int8 *)(v17 + v11 + 4);
        v6 = *(unsigned __int8 *)(v17 + v11 + 3) | (unsigned __int64)((*(unsigned __int8 *)(v17 + v11 + 2) | ((unsigned __int8)(*(_BYTE *)(v17 + v11 + 1) & 0x1F) << 8)) << 8);
        goto LABEL_24;
      }
      if ( v18 != 24 )
      {
        if ( v18 != 42 && v18 != 46 )
          goto LABEL_62;
        goto LABEL_32;
      }
    }
    return (unsigned int)-1073741808;
  }
  if ( v18 == 63 )
  {
    v9 = 1;
    goto LABEL_32;
  }
  if ( v18 == 65 )
  {
LABEL_32:
    if ( v16 < 0xA )
      return (unsigned int)-1073741811;
    v6 = *(unsigned __int8 *)(v17 + v11 + 5) | (unsigned __int64)((*(unsigned __int8 *)(v17 + v11 + 4) | ((*(unsigned __int8 *)(v17 + v11 + 3) | (*(unsigned __int8 *)(v17 + v11 + 2) << 8)) << 8)) << 8);
    v5 = *(unsigned __int8 *)(v17 + v11 + 8) | (unsigned __int64)(*(unsigned __int8 *)(v17 + v11 + 7) << 8);
LABEL_24:
    *a3 = 1;
    goto LABEL_63;
  }
  if ( v18 != 66 )
  {
    if ( v18 <= 0x4F || v18 > 0x51 )
      goto LABEL_62;
    goto LABEL_32;
  }
LABEL_53:
  if ( v16 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v35 + 40), 0x7405Cu, 0LL, 0, &v34, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v5 = v34;
  v9 = 1;
  v13 = v35;
  *a3 = 1;
LABEL_63:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v13 + 40), v38);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v6, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v9 )
        *v36 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, HIDWORD(ullMultiplier), v36);
    }
  }
  return (unsigned int)DriveGeometry;
}
