/*
 * XREFs of std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x18025870C
 * Callers:
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180259760 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172b.c)
 * Callees:
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802582C0 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

void __fastcall std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 120;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 120 * v6;
    v8 = 240 * v6;
    v9 = 120 * v6 + a1;
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(a1, v9, 240 * v6 + a1);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(a2 - v7, a2, v7 + a2);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(v4 - v8, v4 - v7, v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(a1, a2, a3);
}
