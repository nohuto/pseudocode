/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x180333390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180333130 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetComponentWindowSite(
        ComponentUIHostedAppFrame *this,
        Windows::UI::Core::ICoreWindowSite *site)
{
  IAgileReference **p_refCount; // rdi
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v4; // rcx
  int AgileReference; // eax
  unsigned int v7; // edi
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_refCount = (IAgileReference **)&this->refCount_;
  v4.refCount = (unsigned __int64)this->refCount_;
  *p_refCount = 0LL;
  if ( v4.refCount )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer))(*(_QWORD *)v4.refCount + 16LL))(v4);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
                     site,
                     p_refCount);
  v7 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v9 = ComponentUIHostedAppFrame::RepositionComponentWindows(this, (const tagRECT *)&this->_nThreadMode);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x221u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x678u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x21Du,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v7);
    return v7;
  }
}
