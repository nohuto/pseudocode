/*
 * XREFs of ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x18006FFD0
 * Callers:
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x1800705F0 (-Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A3590 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FA9A0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CWRLObjectWithGITSite::Site<IServiceProvider>(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8

  *a2 = 0LL;
  v4 = *a1;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IServiceProvider>>(a2);
  (*(void (__fastcall **)(__int64 *, GUID *, __int64))(v4 + 32))(a1, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, v5);
  return a2;
}
