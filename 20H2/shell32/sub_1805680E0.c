/*
 * XREFs of sub_1805680E0 @ 0x1805680E0
 * Callers:
 *     sub_180110144 @ 0x180110144 (sub_180110144.c)
 * Callees:
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 */

__int64 __fastcall sub_1805680E0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v5; // rsi
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 56) & 0x2B) == 0 )
  {
    v5 = (volatile signed __int32 *)sub_18006C81C(a1);
    if ( v5 )
    {
      KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
      LODWORD(v7) = 0;
      v8 = (unsigned __int64)sub_180566DD0;
      v9 = v7;
      v2 = sub_18056818C(a1, &v8, a2, 0LL, sub_180566DD0, 0LL, (_DWORD)v7);
      sub_180567228(v5);
    }
  }
  return v2;
}
