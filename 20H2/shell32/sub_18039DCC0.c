/*
 * XREFs of sub_18039DCC0 @ 0x18039DCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039DD20 @ 0x18039DD20 (sub_18039DD20.c)
 *     sub_18039E660 @ 0x18039E660 (sub_18039E660.c)
 */

__int64 __fastcall sub_18039DCC0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPWSTR ExtensionW; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v6 = 0;
    ExtensionW = PathFindExtensionW(a2);
    if ( (int)sub_18039E660(ExtensionW, &v6) >= 0 )
      sub_18039DD20(a2, v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
