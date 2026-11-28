/*
 * XREFs of sub_1804D1C10 @ 0x1804D1C10
 * Callers:
 *     sub_180138EF0 @ 0x180138EF0 (sub_180138EF0.c)
 * Callees:
 *     sub_1804CD2F8 @ 0x1804CD2F8 (sub_1804CD2F8.c)
 */

__int64 __fastcall sub_1804D1C10(__int64 a1, IStream *a2, int a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 result; // rax

  v4 = (a1 - 240) & -(__int64)(a1 != 0);
  v5 = v4 & -(__int64)(v4 != -240);
  result = sub_1804CD2F8(a2, a3, (__int64)&off_1806D5190, v5, (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))v5, 1);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *(_DWORD *)(v5 + 168) &= ~0x80u;
  }
  return result;
}
