/*
 * XREFs of sub_14003791C @ 0x14003791C
 * Callers:
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 * Callees:
 *     sub_140057760 @ 0x140057760 (sub_140057760.c)
 */

__int64 __fastcall sub_14003791C(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  if ( !*(_BYTE *)(v1 + 4) || (unsigned __int8)sub_140057760(v1 + 24) )
    return 0LL;
  return v2;
}
