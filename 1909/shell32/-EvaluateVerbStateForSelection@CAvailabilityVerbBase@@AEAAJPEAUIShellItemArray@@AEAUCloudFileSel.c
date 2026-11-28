/*
 * XREFs of ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803BF100
 * Callers:
 *     ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x1803BEAAC (-CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA-AW4CloudFilePinAction@SyncRootHelpe.c)
 *     ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1803BEFE8 (-EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAvailableOffline_CacheMissOnExecute@AEAKAEAK@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXAEAK0@Z @ 0x1803BDB0C (--$MakeAvailableOffline_CacheMissOnExecute@AEAKAEAK@MakeAvailableOffline@CloudFilesTelemetry@@QE.c)
 *     ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803BF1F8 (-EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudF.c)
 *     ?RecordCache@StateCache@@QEAAXPEAXKAEBUCloudFileSelectionCharacteristics@@@Z @ 0x1803C034C (-RecordCache@StateCache@@QEAAXPEAXKAEBUCloudFileSelectionCharacteristics@@@Z.c)
 *     ?TryGetCache@StateCache@@QEAA_NPEAXKAEAUCloudFileSelectionCharacteristics@@AEAK@Z @ 0x1803C0F0C (-TryGetCache@StateCache@@QEAA_NPEAXKAEAUCloudFileSelectionCharacteristics@@AEAK@Z.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EvaluateVerbStateForSelection(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        struct CloudFileSelectionCharacteristics *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  CAvailabilityVerbBase *v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
  if ( v6 < 0 )
  {
    v7 = 559LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !StateCache::TryGetCache(*((StateCache **)this + 20), a2, v11, a3, &v10) )
  {
    if ( **((_DWORD **)this + 27) == 1 )
      CloudFilesTelemetry::MakeAvailableOffline::MakeAvailableOffline_CacheMissOnExecute<unsigned long &,unsigned long &>(
        (__int64)this + 168,
        (int *)&v10,
        (int *)&v11);
    v6 = CAvailabilityVerbBase::EvaluateVerbStateForSelectionHelper(v9, a2, a3);
    StateCache::RecordCache(*((StateCache **)this + 20), a2, v11, a3);
    if ( v6 < 0 )
    {
      v7 = 578LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
