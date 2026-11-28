/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800CEFF8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD89C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800CF258 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     RemoveWindowSubclass @ 0x1800A7280 (RemoveWindowSubclass.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800CC5F4 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CF0E8 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800CF760 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (HWND)*((_QWORD *)this + 140);
  *((_QWORD *)this + 140) = 0LL;
  RemoveWindowSubclass(v1, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 334), *((_DWORD *)this + 334), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 334) )
    {
      if ( Msg.wParam )
        CZeroInitNew::operator delete((void *)Msg.wParam);
      if ( Msg.lParam )
        g_pfn_DPA_DestroyCallback((HDPA)Msg.lParam, CAutoComplete::_DPADestroyCallback, 0LL);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = (HWND)*((_QWORD *)this + 159);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    v7 = *(void **)(v6 + 32);
    *(_DWORD *)(v6 + 24) = 1;
    if ( v7 )
      SetEvent(v7);
    SafeRelease<CACJobManager>((CACJobManager **)this + 8);
  }
  CAutoComplete::Release(this);
}
