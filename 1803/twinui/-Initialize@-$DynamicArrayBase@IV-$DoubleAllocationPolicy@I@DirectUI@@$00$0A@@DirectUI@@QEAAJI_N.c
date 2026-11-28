/*
 * XREFs of ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F76BC
 * Callers:
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803F75E8 (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEA.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1803F7AE0 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1803F7ECC (-SwitchToHeap@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | (a3 << 29) & 0xA0000000;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 4 )
    return DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap();
  return result;
}
