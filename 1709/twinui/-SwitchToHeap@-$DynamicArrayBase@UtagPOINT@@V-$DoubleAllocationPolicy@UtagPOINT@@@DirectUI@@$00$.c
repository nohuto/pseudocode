/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802BBF6C
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802BBB50 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1804666F4 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *this,
        unsigned int uMinCapacity)
{
  unsigned int v2; // ebp
  unsigned int v4; // r8d
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  CEndpointMonitor **v7; // rax
  CEndpointMonitor **v8; // rsi
  $BD7B5FE58770E5C8F4859D2B5AF66EE9 *v9; // rdi
  $BD7B5FE58770E5C8F4859D2B5AF66EE9 *pData; // rdx

  v2 = uMinCapacity;
  if ( !uMinCapacity )
    v2 = 0;
  v4 = -1;
  v5 = 8LL * v2;
  if ( v5 <= 0xFFFFFFFF )
    v4 = 8 * v2;
  v6 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v5 <= 0xFFFFFFFF )
  {
    v7 = (CEndpointMonitor **)DirectUI::HAlloc(v4);
    v8 = v7;
    if ( v7 )
    {
      v9 = &this->8;
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
        pData = ($BD7B5FE58770E5C8F4859D2B5AF66EE9 *)v9->_Heap._pData;
      else
        pData = &this->8;
      memcpy_0(v7, pData, 8LL * (*(_DWORD *)this & 0xFFFFFFF));
      *(_DWORD *)this |= 0x10000000u;
      v6 = 0;
      v9->_Heap._pData = v8;
      this->_Heap._uCapacity = v2;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
