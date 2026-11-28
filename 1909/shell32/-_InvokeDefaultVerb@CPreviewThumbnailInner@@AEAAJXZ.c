/*
 * XREFs of ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x1803E62B0
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E5AD0 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180023BA4 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_InvokeDefaultVerb(CPreviewThumbnailInner *this)
{
  HRESULT v2; // ebx
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)CPreviewThumbnailInner::_HasSelection(this) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 272LL))(ppvOut, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
