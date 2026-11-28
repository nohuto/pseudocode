/*
 * XREFs of DllGetClassObject @ 0x180056550
 * Callers:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     pfnCallback @ 0x1800C05A0 (pfnCallback.c)
 *     sub_180108FE0 @ 0x180108FE0 (sub_180108FE0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // r15d
  __int64 v7; // rax
  HRESULT v8; // r9d
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 (__fastcall **v12)(); // rcx
  __int64 v13; // rax
  __int64 *v14; // rdi
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  HKEY *v20; // rdi
  HKEY *v21; // rsi
  IID v22; // xmm0
  HRESULT v23; // ebx
  HKEY v24; // rbp
  LSTATUS v25; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  DWORD LastError; // ebx
  int v34[4]; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v35[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)&riid->Data1 - 1LL;
  if ( *(_QWORD *)&riid->Data1 == 1LL )
    v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v7 )
  {
    v27 = *(_QWORD *)&riid->Data1;
    if ( !*(_QWORD *)&riid->Data1 )
      v27 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v27 )
    {
      v28 = *(_QWORD *)&riid->Data1 - 0x42D129CA853D138CLL;
      if ( *(_QWORD *)&riid->Data1 == 0x42D129CA853D138CLL )
        v28 = *(_QWORD *)riid->Data4 - 0x1AF2867D791B8782LL;
      if ( v28 )
        goto LABEL_49;
      v29 = *(_QWORD *)&rclsid->Data1 - 0x404C8ECD6D48E7F7LL;
      if ( *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL )
        v29 = *(_QWORD *)rclsid->Data4 + 0x11C971613B7ECF72LL;
      if ( v29 )
      {
LABEL_49:
        v30 = *(_QWORD *)&riid->Data1 - 0x42D129CA853D138CLL;
        if ( *(_QWORD *)&riid->Data1 == 0x42D129CA853D138CLL )
          v30 = *(_QWORD *)riid->Data4 - 0x1AF2867D791B8782LL;
        if ( v30 )
          return -2147221231;
        v31 = *(_QWORD *)&rclsid->Data1 - 0x47D844FFE0DF7408LL;
        if ( *(_QWORD *)&rclsid->Data1 == 0x47D844FFE0DF7408LL )
          v31 = *(_QWORD *)rclsid->Data4 + 0x27357F668D86C442LL;
        if ( v31 )
          return -2147221231;
      }
    }
  }
  v8 = -2147221231;
  v9 = *(_QWORD *)&riid->Data1 - 1LL;
  if ( *(_QWORD *)&riid->Data1 == 1LL )
    v9 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v9 )
    goto LABEL_7;
  v32 = *(_QWORD *)&riid->Data1;
  if ( !*(_QWORD *)&riid->Data1 )
    v32 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v32 )
  {
LABEL_7:
    v10 = 0;
    do
    {
      v11 = 4LL * v10;
      v12 = (&off_18058C860)[v11 + 2];
      if ( !v12 )
        break;
      v13 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v12;
      if ( *(__int64 (__fastcall **)())&rclsid->Data1 == *v12 )
        v13 = *(_QWORD *)rclsid->Data4 - (_QWORD)v12[1];
      if ( !v13 )
      {
        v8 = 0;
        *ppv = &(&off_18058C860)[v11];
      }
      ++v10;
    }
    while ( v8 < 0 );
  }
  if ( v8 >= 0 )
    return v8;
  InitOnceExecuteOnce(&stru_1806D78B8, sub_1800A7BF0, 0LL, 0LL);
  byte_1806D75E0 = 1;
  *ppv = 0LL;
  v14 = (__int64 *)((*(__int64 (__fastcall **)(__int64 *))(qword_1806D75D8 + 32))(&qword_1806D75D8) + 8);
  v15 = (*(__int64 (__fastcall **)(__int64 *))(qword_1806D75D8 + 40))(&qword_1806D75D8);
  if ( (unsigned __int64)v14 < v15 )
  {
    while ( 1 )
    {
      v16 = *v14;
      if ( *v14 )
      {
        v17 = *(_QWORD **)(v16 + 8);
        v18 = *v17 - *(_QWORD *)&rclsid->Data1;
        if ( *v17 == *(_QWORD *)&rclsid->Data1 )
          v18 = v17[1] - *(_QWORD *)rclsid->Data4;
        if ( !v18 )
          break;
      }
      if ( (unsigned __int64)++v14 >= v15 )
        goto LABEL_21;
    }
    v34[0] = 5;
    v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v16)(v34, v16, riid, ppv);
  }
LABEL_21:
  if ( v6 >= 0 )
    return v6;
  v19 = sub_1801119B0(72LL, &unk_1806D9678);
  v20 = (HKEY *)v19;
  if ( !v19 )
    return v6;
  *(_DWORD *)(v19 + 24) = 1;
  *(_QWORD *)v19 = off_18058EC90;
  *(_QWORD *)(v19 + 8) = off_18058EC68;
  v21 = (HKEY *)(v19 + 32);
  *(_QWORD *)(v19 + 16) = off_18058EC40;
  *(_QWORD *)(v19 + 32) = 0LL;
  v22 = *rclsid;
  *(_QWORD *)(v19 + 56) = 0LL;
  *(IID *)(v19 + 40) = v22;
  *(_QWORD *)(v19 + 64) = 0LL;
  api_ms_win_shlwapi_ie_l1_1_0_24(v19 + 40, v35, 39LL);
  v23 = sub_180056860(SubKey, 255LL, L"CLSID\\%s\\Instance", v35);
  if ( v23 >= 0 )
  {
    v24 = *v21;
    if ( *v21 )
    {
      LastError = GetLastError();
      RegCloseKey(v24);
      SetLastError(LastError);
    }
    *v21 = 0LL;
    v25 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v20 + 4);
    v23 = v25;
    if ( v25 > 0 )
      v23 = (unsigned __int16)v25 | 0x80070000;
  }
  if ( v23 >= 0 )
    v23 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v20)(v20, riid, ppv);
  (*((void (__fastcall **)(HKEY *))*v20 + 2))(v20);
  if ( v23 >= 0 )
    return v23;
  else
    return v6;
}
