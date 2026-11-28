/*
 * XREFs of ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180020110
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x1800041B4 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180004628 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180005370 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::Notify(CReadingPaneModuleInner *this, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  IUnknown *v6; // rcx
  HRESULT v7; // eax
  BOOL v8; // r8d
  int v10; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 3);
  if ( v2 && !*(_DWORD *)(v2 + 340) )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") && *((_QWORD *)this + 5) )
    {
      if ( (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this - 2)) )
        v10 = 0;
      else
        v10 = 0x8000;
      DirectUI::Element::SetAccState(*((DirectUI::Element **)this + 5), v10);
    }
    if ( !StrCmpICW(a2, L"PreviewHandlerRunning")
      || !StrCmpICW(a2, L"PreviewHandlerRendering")
      || !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      v6 = (IUnknown *)*((_QWORD *)this - 2);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v6,
             &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        v7 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
        v8 = value;
        if ( v7 < 0 )
          v8 = 0;
        if ( v8 )
          CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 232));
        if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
          CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 0);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
  }
  return 0LL;
}
