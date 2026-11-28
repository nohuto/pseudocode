/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18048220C
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18016B348 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x1804822CC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18015F0A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  __int64 result; // rax
  CMarshaledInterface *p_spMarshalUri; // rbx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v7; // rcx
  MARSHAL_KIND v8; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+40h] [rbp+18h] BYREF

  result = Windows::Internal::String::Initialize(&this->_strCallerPFN, pszStatus, 0);
  if ( (int)result >= 0 )
  {
    p_spMarshalUri = &this->_spMarshalUri;
    v8 = MK_STRONG;
    v9 = pUri;
    ptr = p_spMarshalUri->_spMarshal.ptr_;
    if ( p_spMarshalUri->_spMarshal.ptr_ )
    {
      p_spMarshalUri->_spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v7 = p_spMarshalUri->_spMarshal.ptr_;
    if ( p_spMarshalUri->_spMarshal.ptr_ )
    {
      p_spMarshalUri->_spMarshal.ptr_ = 0LL;
      v7->Release(v7);
    }
    return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &p_spMarshalUri->_spMarshal.ptr_,
             &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
             &v9,
             &v8);
  }
  return result;
}
