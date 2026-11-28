/*
 * XREFs of sub_1800BA6A0 @ 0x1800BA6A0
 * Callers:
 *     SHELL32_860 @ 0x180018B50 (SHELL32_860.c)
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800BBC30 @ 0x1800BBC30 (sub_1800BBC30.c)
 *     sub_1802D2470 @ 0x1802D2470 (sub_1802D2470.c)
 *     sub_18031F2D0 @ 0x18031F2D0 (sub_18031F2D0.c)
 *     sub_18035A644 @ 0x18035A644 (sub_18035A644.c)
 *     sub_180362F10 @ 0x180362F10 (sub_180362F10.c)
 *     sub_18048FFA0 @ 0x18048FFA0 (sub_18048FFA0.c)
 *     sub_18049ACC4 @ 0x18049ACC4 (sub_18049ACC4.c)
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 *     sub_18053E7AC @ 0x18053E7AC (sub_18053E7AC.c)
 *     sub_180568D30 @ 0x180568D30 (sub_180568D30.c)
 *     sub_180568DC4 @ 0x180568DC4 (sub_180568DC4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800BA6A0(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, __int64), __int64 a3)
{
  int v6; // edi
  __int64 v7; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v6 = 0;
      if ( *(int *)a1 > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( !a2(*(_QWORD *)(*(_QWORD *)(a1 + 8) + v7), a3) )
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)a1 );
      }
    }
  }
}
