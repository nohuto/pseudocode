/*
 * XREFs of ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800DD770
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x18009EBA4 (INamedPropertyStore_GetString.c)
 *     ?SkuEquals@@YAJPEBGPEAH@Z @ 0x1800DD7DC (-SkuEquals@@YAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Sku", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = SkuEquals((LPCWSTR)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
