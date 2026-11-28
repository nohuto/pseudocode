/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180005384
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x180005500 (-SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  IUnknown *v3; // rcx
  HRESULT v4; // esi
  _QWORD *v6; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    v8 = 0LL;
    v4 = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &v8);
    if ( v4 >= 0 )
    {
      punkTarget = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v8 + 120LL))(
             v8,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 79,
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set((IUnknown **)this + 40, punkTarget);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punkTarget);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 320);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 40),
           (DWORD *)this + 79,
           0LL);
    SafeRelease<IItemCollection>(v6);
    *v6 = 0LL;
  }
  return (unsigned int)v4;
}
