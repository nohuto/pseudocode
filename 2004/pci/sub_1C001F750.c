/*
 * XREFs of sub_1C001F750 @ 0x1C001F750
 * Callers:
 *     Callback @ 0x1C001FA20 (Callback.c)
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C0020110 @ 0x1C0020110 (sub_1C0020110.c)
 *     sub_1C00202BC @ 0x1C00202BC (sub_1C00202BC.c)
 *     sub_1C0020450 @ 0x1C0020450 (sub_1C0020450.c)
 *     sub_1C00204E4 @ 0x1C00204E4 (sub_1C00204E4.c)
 *     sub_1C00205B4 @ 0x1C00205B4 (sub_1C00205B4.c)
 *     sub_1C002062C @ 0x1C002062C (sub_1C002062C.c)
 *     sub_1C002073C @ 0x1C002073C (sub_1C002073C.c)
 *     sub_1C0020FD4 @ 0x1C0020FD4 (sub_1C0020FD4.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001F750(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v3; // r9
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 64);
  result = 0LL;
  while ( *v3 )
  {
    result = (unsigned int)(result + 1);
    v3 += 6;
    if ( (unsigned int)result >= 6 )
      return result;
  }
  *(_DWORD *)(a1 + 24 * result + 64) = a2;
  result = 3LL * (unsigned int)result;
  *(_QWORD *)(a1 + 8 * result + 72) = a3;
  return result;
}
