/*
 * XREFs of ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18045DCC4
 * Callers:
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18045DBE4 (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEA.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18045E11C (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18045E558 (-SwitchToHeap@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI.c)
 */

HRESULT __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *this,
        unsigned int uCapacity,
        bool fZeroData)
{
  HRESULT result; // eax

  result = 0;
  *(_DWORD *)this = *(_DWORD *)this & 0x80000000 | (fZeroData << 29) & 0xA0000000;
  this->8 = 0uLL;
  if ( uCapacity > 0xFFFFFFF )
    return -2147024809;
  if ( uCapacity > 4 )
    return DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
             this,
             uCapacity);
  return result;
}
