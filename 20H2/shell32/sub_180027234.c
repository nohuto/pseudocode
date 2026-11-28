/*
 * XREFs of sub_180027234 @ 0x180027234
 * Callers:
 *     sub_18001DF90 @ 0x18001DF90 (sub_18001DF90.c)
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 *     sub_180026F50 @ 0x180026F50 (sub_180026F50.c)
 *     sub_180026FB8 @ 0x180026FB8 (sub_180026FB8.c)
 *     sub_180027010 @ 0x180027010 (sub_180027010.c)
 *     sub_18041EB54 @ 0x18041EB54 (sub_18041EB54.c)
 *     sub_18041EBC0 @ 0x18041EBC0 (sub_18041EBC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180027234(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_DWORD *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
