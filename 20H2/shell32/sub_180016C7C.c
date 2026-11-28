/*
 * XREFs of sub_180016C7C @ 0x180016C7C
 * Callers:
 *     sub_180016B74 @ 0x180016B74 (sub_180016B74.c)
 * Callees:
 *     sub_180016CB0 @ 0x180016CB0 (sub_180016CB0.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 */

__int64 __fastcall sub_180016C7C(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  result = sub_180081638();
  if ( (_BYTE)result )
  {
    sub_18008165C(v3, sub_180583EA0);
    return sub_180016CB0(v4, a1 + 16);
  }
  return result;
}
