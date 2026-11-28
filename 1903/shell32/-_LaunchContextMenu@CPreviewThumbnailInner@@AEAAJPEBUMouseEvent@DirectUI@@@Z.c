/*
 * XREFs of ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x1803E69F0
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E6170 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180008044 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E5F1C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_LaunchContextMenu(
        CPreviewThumbnailInner *this,
        const struct DirectUI::MouseEvent *a2)
{
  HRESULT MouseEventAbsolutePos; // ebx
  IUnknown *v4; // rcx
  IUnknown *v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // edi
  struct tagPOINT v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  MouseEventAbsolutePos = DUI_GetMouseEventAbsolutePos(
                            *(struct DirectUI::Element **)a2,
                            (const struct tagPOINT *)a2 + 4,
                            &v9);
  if ( MouseEventAbsolutePos >= 0 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    MouseEventAbsolutePos = IUnknown_QueryService(
                              v4,
                              &IID_IFolderView,
                              &GUID_000214e3_0000_0000_c000_000000000046,
                              &ppvOut);
    if ( MouseEventAbsolutePos >= 0 )
    {
      v5 = (IUnknown *)*((_QWORD *)this + 27);
      v11 = 0LL;
      MouseEventAbsolutePos = IUnknown_QueryService(
                                v5,
                                &IID_IFolderView,
                                &GUID_0811aebe_0b87_4c54_9e72_548cf649016b,
                                &v11);
      if ( MouseEventAbsolutePos >= 0 )
      {
        if ( (unsigned int)CPreviewThumbnailInner::_HasSelection(this) )
        {
          v6 = 1LL;
          v7 = 144;
        }
        else
        {
          v6 = 0LL;
          v7 = 32;
        }
        v10 = 0LL;
        MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
                                  ppvOut,
                                  v6,
                                  &GUID_000214e4_0000_0000_c000_000000000046,
                                  &v10);
        if ( MouseEventAbsolutePos >= 0 )
          MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct tagPOINT))(*(_QWORD *)v11 + 24LL))(
                                    v11,
                                    v10,
                                    v7,
                                    v9);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
      }
      if ( v11 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return (unsigned int)MouseEventAbsolutePos;
}
