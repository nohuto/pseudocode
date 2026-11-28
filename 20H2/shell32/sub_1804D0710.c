/*
 * XREFs of sub_1804D0710 @ 0x1804D0710
 * Callers:
 *     sub_180138C40 @ 0x180138C40 (sub_180138C40.c)
 * Callees:
 *     sub_1804CCEC0 @ 0x1804CCEC0 (sub_1804CCEC0.c)
 */

__int64 __fastcall sub_1804D0710(__int64 a1, IStream *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = (a1 - 240) & -(__int64)(a1 != 0) & -(__int64)(((a1 - 240) & -(__int64)(a1 != 0)) != -240);
  result = sub_1804CCEC0(a2, (__int64)&off_1806D5190, v2, (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))v2, 1);
  if ( (int)result >= 0 )
    *(_DWORD *)(v2 + 168) &= ~0x80u;
  return result;
}
