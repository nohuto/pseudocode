/*
 * XREFs of ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18004A5D8
 * Callers:
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180147880 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801D8D60 (-QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801155B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CWRLObjectWithGITSite::SiteUnk(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax

  *a2 = 0LL;
  v4 = *a1;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(a2);
  (*(void (__fastcall **)(__int64 *, GUID *, __int64))(v4 + 32))(a1, &GUID_00000000_0000_0000_c000_000000000046, v5);
  return a2;
}
