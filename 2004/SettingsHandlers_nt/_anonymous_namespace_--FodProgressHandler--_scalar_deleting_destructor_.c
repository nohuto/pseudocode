/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_ @ 0x18007F2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3C4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18007EFB4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUI.c)
 */

_QWORD *__fastcall anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_(_QWORD *a1, void *a2)
{
  char v2; // di
  wil::details *v4; // rcx

  v2 = (char)a2;
  v4 = (wil::details *)a1[10];
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>((__int64)a1);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
