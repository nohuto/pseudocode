/*
 * XREFs of SHQueryRecycleBinW @ 0x1802B9F30
 * Callers:
 *     SHQueryRecycleBinA @ 0x1802B9EA0 (SHQueryRecycleBinA.c)
 *     sub_18035C2D0 @ 0x18035C2D0 (sub_18035C2D0.c)
 *     sub_18035C4D0 @ 0x18035C4D0 (sub_18035C4D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHQueryRecycleBinW(LPCWSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  int v4; // ebx
  LPCWSTR v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  if ( !pSHQueryRBInfo || pSHQueryRBInfo->cbSize < 0x18 )
    return -2147024809;
  v4 = SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    if ( pszRootPath && *pszRootPath )
      v5 = pszRootPath;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWSTR, void *, __int64 *))(*(_QWORD *)ppv + 160LL))(
           ppv,
           v5,
           &unk_18060DC60,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v9);
        if ( v4 >= 0 )
        {
          pSHQueryRBInfo->i64Size = v9;
          pSHQueryRBInfo->i64NumItems = v10;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
