/*
 * XREFs of ?UnpinView@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180445380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::UnpinView(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop *pPreferredDesktop)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // edx
  _GUID guidDesktop; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = pPreferredDesktop->GetID(pPreferredDesktop, &guidDesktop);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
    if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
      v7 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
    if ( v7 )
    {
      v5 = pView->SetVirtualDesktopId(pView, &guidDesktop);
      if ( v5 < 0 )
      {
        v6 = 290;
        goto LABEL_3;
      }
      v5 = this->_spNotifications.ptr_->ViewVirtualDesktopChanged(this->_spNotifications.ptr_, pView);
      if ( v5 >= 0 )
        return (unsigned int)v5;
      v8 = 291;
    }
    else
    {
      v5 = -2147024809;
      v8 = 287;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v5);
    return (unsigned int)v5;
  }
  v6 = 283;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    v5);
  return (unsigned int)v5;
}
