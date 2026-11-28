/*
 * XREFs of ?Finish@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800C4ED0
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C7630 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x1800C6214 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 */

_QWORD *__fastcall InflateStream::Finish(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    InflateStream::InflateData(a1, &v7, 0LL, 0LL);
    v4 = v7;
    *(_BYTE *)(a1 + 88) = 1;
    *(_OWORD *)a2 = __PAIR128__(*((unsigned __int64 *)&v7 + 1), v4);
    v5 = v8;
    v8 = 0LL;
    a2[2] = v5;
    v7 = 0LL;
    std::vector<unsigned char>::_Tidy((__int64)&v7);
  }
  return a2;
}
