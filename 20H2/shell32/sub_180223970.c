/*
 * XREFs of sub_180223970 @ 0x180223970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021E214 @ 0x18021E214 (sub_18021E214.c)
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 */

__int64 __fastcall sub_180223970(__int64 a1, const IID *a2, void **a3)
{
  int v5; // ebx
  void *that; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = sub_18021E214(&that);
  if ( v5 >= 0 )
  {
    v5 = QISearch(that, &stru_1805AC610, a2, a3);
    sub_180220A40((volatile signed __int32 *)that);
  }
  return (unsigned int)v5;
}
