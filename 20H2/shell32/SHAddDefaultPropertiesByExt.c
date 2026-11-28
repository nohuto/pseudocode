/*
 * XREFs of SHAddDefaultPropertiesByExt @ 0x1800E9230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E92DC @ 0x1800E92DC (sub_1800E92DC.c)
 *     sub_1800E9C80 @ 0x1800E9C80 (sub_1800E9C80.c)
 *     SHELL32_778 @ 0x1800E9DC0 (SHELL32_778.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v3 = SHELL32_778(pszExt, &unk_1806024F8, &stru_1805F8C88, &v7);
  if ( v3 >= 0 )
  {
    v3 = sub_1800E9C80(v7, &hMem, &v5);
    if ( v3 >= 0 )
    {
      v3 = sub_1800E92DC(hMem, v5, pPropStore, 0LL);
      LocalFree(hMem);
    }
  }
  sub_1800E2310(&v7);
  return v3;
}
