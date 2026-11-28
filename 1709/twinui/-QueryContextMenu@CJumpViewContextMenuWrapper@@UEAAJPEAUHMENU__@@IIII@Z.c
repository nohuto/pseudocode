/*
 * XREFs of ?QueryContextMenu@CJumpViewContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802B4020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::QueryContextMenu(
        CJumpViewContextMenuWrapper *this,
        HMENU__ *menuHandle,
        __int64 indexMenu,
        __int64 idCmdFirst,
        unsigned int idCmdLast,
        unsigned int flags)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>_vtbl *, HMENU__ *, __int64, __int64, unsigned int, unsigned int))this->QueryInterface
        + 3))(
         this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable,
         menuHandle,
         indexMenu,
         idCmdFirst,
         idCmdLast,
         flags);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      v6);
  return v7;
}
