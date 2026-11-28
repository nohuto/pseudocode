/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x18038AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(
        CDataTransferBrokerCallbacks *this,
        IPopupBase *pShareUIPopupWindow)
{
  IAgileReference **p_uxSurface; // rbx
  __int64 v4; // rcx
  int AgileReference; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_uxSurface = (IAgileReference **)&this->_sharingActivationInfo.uxSurface;
  v4 = *(_QWORD *)&this->_sharingActivationInfo.uxSurface;
  *p_uxSurface = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     pShareUIPopupWindow,
                     p_uxSurface);
  v6 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x678u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference);
  return v6;
}
