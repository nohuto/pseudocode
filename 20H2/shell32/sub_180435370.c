/*
 * XREFs of sub_180435370 @ 0x180435370
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 */

__int64 __fastcall sub_180435370(__int64 a1, char *Src, IUnknown *punk, IUnknown *a4, IUnknown *punka, IUnknown *a6)
{
  __int64 result; // rax

  IUnknown_Set((IUnknown **)(a1 + 64), punk);
  IUnknown_Set((IUnknown **)(a1 + 72), a4);
  IUnknown_Set((IUnknown **)(a1 + 80), punka);
  IUnknown_Set((IUnknown **)(a1 + 88), a6);
  result = sub_1800D0680(Src, (_QWORD *)a1);
  if ( (int)result >= 0 )
    return sub_180435C70(a1);
  return result;
}
