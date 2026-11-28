/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802AC5C0
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802AC020 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180406E30 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802ABFA8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *this,
        unsigned int uMinCapacity)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  CEndpointMonitor **v6; // rax
  CEndpointMonitor **v7; // rbp
  $F672129DE039635883B33DEFC48644B3 *v8; // r14
  $F672129DE039635883B33DEFC48644B3 *pData; // rdx

  v2 = 0;
  v3 = uMinCapacity;
  if ( !uMinCapacity )
    v3 = 0;
  v5 = 8LL * v3;
  if ( v5 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = (CEndpointMonitor **)DirectUI::HAlloc((unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = &this->8;
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
        pData = ($F672129DE039635883B33DEFC48644B3 *)v8->_Heap._pData;
      else
        pData = &this->8;
      memcpy_0(v6, pData, 8LL * (*(_DWORD *)this & 0xFFFFFFF));
      *(_DWORD *)this |= 0x10000000u;
      v8->_Heap._pData = v7;
      this->_Heap._uCapacity = v3;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
