/*
 * XREFs of sub_18041ECD8 @ 0x18041ECD8
 * Callers:
 *     sub_1800E8D30 @ 0x1800E8D30 (sub_1800E8D30.c)
 *     sub_1800E8E10 @ 0x1800E8E10 (sub_1800E8E10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041ECD8(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  HWND Focus; // rax

  result = 1LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 208);
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, Focus);
    }
  }
  return result;
}
