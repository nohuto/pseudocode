/*
 * XREFs of ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18040C010
 * Callers:
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x18040BEA0 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802AB418 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  int v7; // esi
  void *v8; // rdx
  DirectUI *v9; // rcx
  void *v10; // rdx

  *a3 = 0LL;
  v4 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  *v4 &= 0x80000000;
  *((_QWORD *)v4 + 1) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  v7 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(v4, 0x64u);
  if ( v7 >= 0 )
  {
    *a3 = v5;
    return 0LL;
  }
  else
  {
    v8 = (void *)*v5;
    if ( ((unsigned int)v8 & 0x10000000) != 0 )
    {
      v9 = (DirectUI *)*((_QWORD *)v5 + 1);
      if ( v9 )
      {
        DirectUI::HFree(v9, v8);
        *((_QWORD *)v5 + 1) = 0LL;
        LODWORD(v8) = *v5;
      }
      v5[4] = 0;
    }
    v10 = (void *)((unsigned int)v8 & 0xE0000000);
    *v5 = (unsigned int)v10;
    DirectUI::HFree((DirectUI *)v5, v10);
    return (unsigned int)v7;
  }
}
