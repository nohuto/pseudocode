/*
 * XREFs of sub_18053CC14 @ 0x18053CC14
 * Callers:
 *     sub_1800B1510 @ 0x1800B1510 (sub_1800B1510.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053B700 @ 0x18053B700 (sub_18053B700.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053C968 @ 0x18053C968 (sub_18053C968.c)
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 * Callees:
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 *     sub_180547634 @ 0x180547634 (sub_180547634.c)
 */

__int64 __fastcall sub_18053CC14(__int64 a1, int a2, __int64 a3, int a4)
{
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax

  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 336);
    if ( !a2 )
    {
      if ( (v6 & 2) == 0 )
        return 1LL;
      if ( (v6 & 1) == 0 )
        IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 24, 0LL);
      goto LABEL_15;
    }
    if ( (v6 & 2) == 0 )
    {
      sub_18053BA4C(a1, a4);
      v7 = *(_QWORD *)(a1 + 8);
      if ( (*(_DWORD *)(a1 + 336) & 0x10000) != 0 )
        IUnknown_OnFocusChangeIS(v7, a1 + 24, 1LL);
      else
        IUnknown_Exec(v7, &unk_180650058, 6LL);
    }
    v8 = *(_DWORD *)(a1 + 336);
    if ( (v8 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 148);
      v10 = *(_QWORD *)(a1 + 232);
      *(_DWORD *)(a1 + 148) = -1;
      *(_DWORD *)(a1 + 336) = v8 & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 144) = v9;
      v11 = sub_180547634(v10);
      if ( v11 < 0 )
      {
        MessageBeep(0);
        return 1LL;
      }
      if ( v11 != 1 )
        return 1LL;
LABEL_15:
      sub_18053BCF0(a1, a4);
    }
  }
  return 1LL;
}
