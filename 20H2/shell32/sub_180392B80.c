/*
 * XREFs of sub_180392B80 @ 0x180392B80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180392AEC @ 0x180392AEC (sub_180392AEC.c)
 *     sub_180399B34 @ 0x180399B34 (sub_180399B34.c)
 */

HRESULT __fastcall sub_180392B80(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT result; // eax

  result = sub_180399B34(a1 + 32);
  if ( result >= 0 )
  {
    result = sub_180392AEC(*(volatile signed __int32 **)(a1 + 32));
    if ( result >= 0 )
      return SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  }
  return result;
}
