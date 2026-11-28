/*
 * XREFs of ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180406E30
 * Callers:
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180406CC0 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802AC5C0 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
        unsigned int ppArray,
        bool uCapacity,
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> **fZeroData)
{
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *v4; // rax
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *v5; // rbx
  int v7; // esi
  int v8; // edx
  CEndpointMonitor **pData; // rcx

  *fZeroData = 0LL;
  v4 = (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)DirectUI::HAllocAndZero(0x18uLL);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  *(_DWORD *)v4 &= 0x80000000;
  v4->_Heap._pData = 0LL;
  v4->_Inplace[1] = 0LL;
  v7 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(v4, 0x64u);
  if ( v7 >= 0 )
  {
    *fZeroData = v5;
    return 0LL;
  }
  else
  {
    v8 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0x10000000) != 0 )
    {
      pData = v5->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v5->_Heap._pData = 0LL;
        v8 = *(_DWORD *)v5;
      }
      v5->_Heap._uCapacity = 0;
    }
    *(_DWORD *)v5 = v8 & 0xE0000000;
    DirectUI::HFree(v5);
    return (unsigned int)v7;
  }
}
