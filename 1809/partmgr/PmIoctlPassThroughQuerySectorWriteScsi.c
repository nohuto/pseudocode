/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C002429C
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000EC6C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001C6A4 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C000AE24 (EvaluateCurrentState.c)
 *     RtlULongLongMult @ 0x1C000DA78 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C00210A4 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  __int64 v5; // rsi
  ULONGLONG v7; // r13
  ULONGLONG v8; // rbx
  __int64 v9; // r14
  int DriveGeometry; // edi
  BOOLEAN v11; // al
  unsigned int v12; // ecx
  __int64 v13; // rsi
  unsigned int v14; // r12d
  unsigned int v15; // r15d
  __int64 v16; // rax
  unsigned int v17; // ecx
  _BYTE *v18; // rax
  char v19; // si
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  char v28; // al
  int v29; // ecx
  char v31; // [rsp+40h] [rbp-41h]
  ULONGLONG v32; // [rsp+48h] [rbp-39h]
  ULONGLONG v33; // [rsp+48h] [rbp-39h]
  ULONGLONG v34; // [rsp+50h] [rbp-31h]
  __int64 v36; // [rsp+60h] [rbp-21h]
  ULONGLONG v37; // [rsp+68h] [rbp-19h] BYREF
  ULONGLONG *v38; // [rsp+70h] [rbp-11h]
  ULONGLONG *pullResult; // [rsp+78h] [rbp-9h]
  _QWORD v40[2]; // [rsp+80h] [rbp-1h] BYREF
  ULONGLONG ullMultiplier; // [rsp+90h] [rbp+Fh]

  v5 = *((_QWORD *)a1 + 23);
  v38 = a5;
  pullResult = a4;
  v31 = 0;
  v7 = 0LL;
  *a3 = 0;
  v8 = 0LL;
  v9 = *((_QWORD *)a1 + 3);
  DriveGeometry = 0;
  v40[0] = 0LL;
  v40[1] = 0LL;
  ullMultiplier = 0LL;
  v36 = v5;
  HIDWORD(v34) = 0;
  v37 = 0LL;
  HIDWORD(v32) = 0;
  v11 = IoIs32bitProcess(a1);
  v12 = *(_DWORD *)(v5 + 16);
  if ( v11 )
  {
    v13 = 48LL;
    v14 = a2 != 0 ? 44 : 48;
    if ( v12 < v14 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v9 + 6);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4117389624_63177827_FeatureDescriptorDetails) && v15 > 0x10 )
        return (unsigned int)-1073741811;
      v13 = 28LL;
    }
    else
    {
      v15 = *(_DWORD *)(v9 + 8);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4117389624_63177827_FeatureDescriptorDetails)
        && v15 - 1 > 0xFFFFFFCE )
      {
        return (unsigned int)-1073741811;
      }
      v14 = v15 + 48;
    }
  }
  else
  {
    v13 = 56LL;
    if ( v12 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v9 + 6);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4117389624_63177827_FeatureDescriptorDetails) && v15 > 0x10 )
        return (unsigned int)-1073741811;
      v14 = 56;
      v13 = 36LL;
    }
    else
    {
      v15 = *(_DWORD *)(v9 + 8);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4117389624_63177827_FeatureDescriptorDetails)
        && v15 - 1 > 0xFFFFFFC6 )
      {
        return (unsigned int)-1073741811;
      }
      v14 = v15 + 56;
    }
  }
  v16 = v36;
  if ( *(_DWORD *)(v36 + 16) < v14 )
    return (unsigned int)-1073741811;
  v17 = *(unsigned __int8 *)(v13 + v9);
  if ( v17 > 0x53 )
  {
    v20 = v17 - 127;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
        return (unsigned int)-1073741808;
      v22 = v21 - 3;
      if ( !v22 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (*(_BYTE *)(v13 + v9 + 1) & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        v16 = v36;
        goto LABEL_66;
      }
      v23 = v22 - 7;
      if ( !v23 || (v24 = v23 - 4) == 0 || (v25 = v24 - 5) == 0 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v32) = *(_BYTE *)(v13 + v9 + 2);
        BYTE6(v32) = *(_BYTE *)(v13 + v9 + 3);
        BYTE5(v32) = *(_BYTE *)(v13 + v9 + 4);
        BYTE4(v32) = *(_BYTE *)(v13 + v9 + 5);
        BYTE3(v32) = *(_BYTE *)(v13 + v9 + 6);
        BYTE2(v32) = *(_BYTE *)(v13 + v9 + 7);
        BYTE1(v32) = *(_BYTE *)(v13 + v9 + 8);
        LOBYTE(v32) = *(_BYTE *)(v13 + v9 + 9);
        BYTE3(v34) = *(_BYTE *)(v13 + v9 + 10);
        BYTE2(v34) = *(_BYTE *)(v13 + v9 + 11);
        BYTE1(v34) = *(_BYTE *)(v13 + v9 + 12);
        v28 = *(_BYTE *)(v13 + v9 + 13);
LABEL_56:
        v8 = v32;
        LOBYTE(v34) = v28;
        v7 = v34;
        goto LABEL_36;
      }
      v26 = v25 - 12;
      if ( v26 )
      {
        v27 = v26 - 11;
        if ( v27 && v27 != 4 )
          goto LABEL_27;
        if ( v15 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v32) = *(_BYTE *)(v13 + v9 + 2);
        BYTE2(v32) = *(_BYTE *)(v13 + v9 + 3);
        BYTE1(v32) = *(_BYTE *)(v13 + v9 + 4);
        LOBYTE(v32) = *(_BYTE *)(v13 + v9 + 5);
        BYTE3(v34) = *(_BYTE *)(v13 + v9 + 6);
        BYTE2(v34) = *(_BYTE *)(v13 + v9 + 7);
        BYTE1(v34) = *(_BYTE *)(v13 + v9 + 8);
        v28 = *(_BYTE *)(v13 + v9 + 9);
        goto LABEL_56;
      }
      if ( v15 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (*(_BYTE *)(v13 + v9 + 1) & 0x1F) != 0x11 )
        goto LABEL_27;
      HIBYTE(v33) = *(_BYTE *)(v13 + v9 + 2);
      BYTE6(v33) = *(_BYTE *)(v13 + v9 + 3);
      BYTE5(v33) = *(_BYTE *)(v13 + v9 + 4);
      BYTE4(v33) = *(_BYTE *)(v13 + v9 + 5);
      BYTE3(v33) = *(_BYTE *)(v13 + v9 + 6);
      BYTE2(v33) = *(_BYTE *)(v13 + v9 + 7);
      BYTE1(v33) = *(_BYTE *)(v13 + v9 + 8);
      LOBYTE(v33) = *(_BYTE *)(v13 + v9 + 9);
      v7 = *(unsigned __int8 *)(v13 + v9 + 13) | ((unsigned __int64)*(unsigned __int8 *)(v13 + v9 + 12) << 8);
      v31 = 1;
    }
    else
    {
      if ( v15 < 0x20 )
        return (unsigned int)-1073741811;
      LOBYTE(v16) = *(_BYTE *)(v13 + v9 + 9);
      if ( (unsigned __int8)v16 > 0xEu )
        goto LABEL_27;
      v29 = 30928;
      if ( !_bittest(&v29, v16) )
        goto LABEL_27;
      HIBYTE(v33) = *(_BYTE *)(v13 + v9 + 12);
      BYTE6(v33) = *(_BYTE *)(v13 + v9 + 13);
      BYTE5(v33) = *(_BYTE *)(v13 + v9 + 14);
      BYTE4(v33) = *(_BYTE *)(v13 + v9 + 15);
      BYTE3(v33) = *(_BYTE *)(v13 + v9 + 16);
      BYTE2(v33) = *(_BYTE *)(v13 + v9 + 17);
      BYTE1(v33) = *(_BYTE *)(v13 + v9 + 18);
      LOBYTE(v33) = *(_BYTE *)(v13 + v9 + 19);
      BYTE3(v34) = *(_BYTE *)(v13 + v9 + 28);
      BYTE2(v34) = *(_BYTE *)(v13 + v9 + 29);
      BYTE1(v34) = *(_BYTE *)(v13 + v9 + 30);
      LOBYTE(v34) = *(_BYTE *)(v13 + v9 + 31);
      v7 = v34;
    }
    v18 = a3;
    v8 = v33;
    *a3 = 1;
LABEL_28:
    if ( !*v18 )
      return (unsigned int)DriveGeometry;
LABEL_29:
    v19 = v31;
    goto LABEL_30;
  }
  if ( v17 == 83 )
    goto LABEL_43;
  if ( v17 <= 0x3A )
  {
    if ( v17 == 58 )
      return (unsigned int)-1073741808;
    if ( v17 != 10 )
    {
      if ( v17 != 24 )
      {
        if ( ((v17 - 42) & 0xFFFFFFFB) != 0 )
        {
LABEL_27:
          v18 = a3;
          goto LABEL_28;
        }
        goto LABEL_43;
      }
      return (unsigned int)-1073741808;
    }
    if ( v15 < 6 )
      return (unsigned int)-1073741811;
    v7 = *(unsigned __int8 *)(v13 + v9 + 4);
    v8 = *(unsigned __int8 *)(v13 + v9 + 3) | ((*(unsigned __int8 *)(v13 + v9 + 2) | ((unsigned __int64)(*(_BYTE *)(v13 + v9 + 1) & 0x1F) << 8)) << 8);
LABEL_36:
    v19 = 0;
    *a3 = 1;
    goto LABEL_30;
  }
  if ( v17 == 63 )
  {
    v31 = 1;
    goto LABEL_43;
  }
  if ( v17 == 65 )
  {
LABEL_43:
    if ( v15 < 0xA )
      return (unsigned int)-1073741811;
    v8 = *(unsigned __int8 *)(v13 + v9 + 5) | (unsigned __int64)((*(unsigned __int8 *)(v13 + v9 + 4) | ((*(unsigned __int8 *)(v13 + v9 + 3) | (*(unsigned __int8 *)(v13 + v9 + 2) << 8)) << 8)) << 8);
    v7 = *(unsigned __int8 *)(v13 + v9 + 8) | ((unsigned __int64)*(unsigned __int8 *)(v13 + v9 + 7) << 8);
    *a3 = 1;
    goto LABEL_29;
  }
  if ( v17 != 66 )
  {
    if ( v17 - 80 > 1 )
      goto LABEL_27;
    goto LABEL_43;
  }
LABEL_66:
  if ( v15 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v16 + 40), 0x7405Cu, 0LL, 0, &v37, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v19 = 1;
  v7 = v37;
  *a3 = 1;
LABEL_30:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v36 + 40), v40);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v8, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v19 )
        *v38 = v7;
      else
        return (unsigned int)RtlULongLongMult(v7, HIDWORD(ullMultiplier), v38);
    }
  }
  return (unsigned int)DriveGeometry;
}
