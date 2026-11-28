/*
 * XREFs of sub_180094998 @ 0x180094998
 * Callers:
 *     sub_18009488C @ 0x18009488C (sub_18009488C.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 * Callees:
 *     sub_180094A4C @ 0x180094A4C (sub_180094A4C.c)
 *     sub_180094A94 @ 0x180094A94 (sub_180094A94.c)
 *     sub_180095BD4 @ 0x180095BD4 (sub_180095BD4.c)
 *     sub_1800C55F4 @ 0x1800C55F4 (sub_1800C55F4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180094998(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 424);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v5 = sub_1801119B0(1088LL, &unk_1806D9678);
    if ( v5 )
      v5 = sub_180094A94(v5);
    *(_QWORD *)(a1 + 424) = v5;
    v3 = v5 == 0;
    if ( v5 )
    {
      v6 = sub_180094A4C(v5);
      v7 = *(_QWORD *)(a1 + 424);
      if ( v6 < 0 )
      {
        if ( v7 )
          sub_180095BD4(*(LPVOID *)(a1 + 424));
        *(_QWORD *)(a1 + 424) = 0LL;
        v8 = 0LL;
      }
      else
      {
        *(_QWORD *)(v7 + 1056) = *(_QWORD *)(a1 + 136);
        *(_DWORD *)(v7 + 1064) = 11;
        *(_DWORD *)(v7 + 1068) = 1329;
        *(_DWORD *)(v7 + 1080) = sub_1800C55F4();
        v8 = *(_QWORD *)(a1 + 424);
      }
      v3 = v8 == 0;
    }
  }
  return !v3;
}
