/*
 * XREFs of sub_1800B42DC @ 0x1800B42DC
 * Callers:
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_180278E2C @ 0x180278E2C (sub_180278E2C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800B42DC(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    *(_QWORD *)(a1 + 48) = a3;
    return 0LL;
  }
  else
  {
    v6 = sub_1801119B0(24LL, &unk_1806D9678);
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *(_OWORD *)(v6 + 8) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      *(_DWORD *)(v6 + 8) = a2;
      *(_QWORD *)(v6 + 16) = a3;
      *(_QWORD *)v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = v6;
    }
    return v6 == 0 ? 0x80004005 : 0;
  }
}
