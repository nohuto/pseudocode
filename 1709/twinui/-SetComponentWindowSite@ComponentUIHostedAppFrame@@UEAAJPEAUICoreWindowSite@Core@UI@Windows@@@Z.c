/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x180366AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetComponentWindowSite(
        ComponentUIHostedAppFrame *this,
        Windows::UI::Core::ICoreWindowSite *site)
{
  IAgileReference **p_refCount; // rbx
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v4; // rcx
  int AgileReference; // eax
  unsigned int v6; // ebx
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
  v6 = AgileReference;
  if ( AgileReference >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x622u, "internal\\sdk\\inc\\wil\\com.h", AgileReference);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1EDu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v6);
  return v6;
}
