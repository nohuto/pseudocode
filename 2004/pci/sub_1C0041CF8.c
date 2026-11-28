/*
 * XREFs of sub_1C0041CF8 @ 0x1C0041CF8
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0060320 @ 0x1C0060320 (sub_1C0060320.c)
 *     sub_1C0060340 @ 0x1C0060340 (sub_1C0060340.c)
 *     sub_1C0060F20 @ 0x1C0060F20 (sub_1C0060F20.c)
 *     sub_1C0060F40 @ 0x1C0060F40 (sub_1C0060F40.c)
 * Callees:
 *     sub_1C0005D80 @ 0x1C0005D80 (sub_1C0005D80.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 */

__int64 __fastcall sub_1C0041CF8(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rdi
  int v6; // eax

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v5 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v5) = imp_WppRecorderLogGetDefault(off_1C0034008, a2, a3);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(a2) = 4;
    sub_1C0005D80(v5, a2, 2, 15, (__int64)&unk_1C0029BB0, a1, v3);
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v6 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 4;
      sub_1C0005E5C(v5, a2, 2, 16, (__int64)&unk_1C0029BB0);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v6;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 4;
      sub_1C0005E5C(v5, a2, 2, 17, (__int64)&unk_1C0029BB0);
    }
    return 0LL;
  }
}
