/*
 * XREFs of sub_1804B92CC @ 0x1804B92CC
 * Callers:
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 *     sub_1804B9B84 @ 0x1804B9B84 (sub_1804B9B84.c)
 *     sub_1804B9CE4 @ 0x1804B9CE4 (sub_1804B9CE4.c)
 *     sub_1804B9D84 @ 0x1804B9D84 (sub_1804B9D84.c)
 *     sub_1804BB9D8 @ 0x1804BB9D8 (sub_1804BB9D8.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 *     sub_1804BBDC4 @ 0x1804BBDC4 (sub_1804BBDC4.c)
 */

__int64 __fastcall sub_1804B92CC(unsigned __int16 *a1)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 v3; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    if ( *((_QWORD *)a1 + 1) )
      sub_1804B92CC();
    sub_1800DE7B0((__int64 *)a1 + 5);
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      sub_1804BBDC4(a1[544]);
      v3 = *(_DWORD *)a1;
    }
    if ( (v3 & 4) != 0 && uIDEvent )
    {
      KillTimer(0LL, uIDEvent);
      uIDEvent = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
