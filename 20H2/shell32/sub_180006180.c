/*
 * XREFs of sub_180006180 @ 0x180006180
 * Callers:
 *     sub_1800060B8 @ 0x1800060B8 (sub_1800060B8.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_180277BB8 @ 0x180277BB8 (sub_180277BB8.c)
 *     sub_1803244D0 @ 0x1803244D0 (sub_1803244D0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_180006180(IUnknown *punk, LPCITEMIDLIST pidl, PCWSTR pszName, void **ppv)
{
  int v8; // ebx
  LPITEMIDLIST v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v8 = -2147467259;
  if ( !punk || (v8 = sub_180063AE0(punk, &unk_1805F33A8, &stru_1805F38E8), v8 < 0) )
  {
    v10 = 0LL;
    ppidl = 0LL;
    if ( pidl )
      goto LABEL_11;
    if ( punk )
    {
      v11 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
        goto LABEL_10;
      v11 = sub_1802746C8(pszName, 0LL);
    }
    v10 = ppidl;
    v8 = v11;
    pidl = ppidl;
LABEL_10:
    if ( v8 < 0 )
    {
LABEL_12:
      CoTaskMemFree(v10);
      return (unsigned int)v8;
    }
LABEL_11:
    v12 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F38E8, ppv);
    v10 = ppidl;
    v8 = v12;
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
