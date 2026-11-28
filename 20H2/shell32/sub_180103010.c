/*
 * XREFs of sub_180103010 @ 0x180103010
 * Callers:
 *     sub_180102DF0 @ 0x180102DF0 (sub_180102DF0.c)
 *     sub_180102F40 @ 0x180102F40 (sub_180102F40.c)
 *     sub_180134CF0 @ 0x180134CF0 (sub_180134CF0.c)
 *     sub_180134D00 @ 0x180134D00 (sub_180134D00.c)
 *     sub_180134D10 @ 0x180134D10 (sub_180134D10.c)
 * Callees:
 *     sub_180102ED0 @ 0x180102ED0 (sub_180102ED0.c)
 */

__int64 __fastcall sub_180103010(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 32))-- == 1;
  result = *(unsigned int *)(a1 + 32);
  if ( v1 )
  {
    sub_180102ED0((_QWORD *)a1);
    return 0LL;
  }
  return result;
}
