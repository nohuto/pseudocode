/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E19D0
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800C5F0C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800C6084 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800C62BC (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180103CE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUI_ea_180103CE0.c)
 * Callees:
 *     ??_G?$CVariableCurveChangeHandler@V_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800E1AF0 (--_G-$CVariableCurveChangeHandler@V_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_@@@CDCompAbstractThu.c)
 *     ??_E?$CVariableCurveChangeHandler@V_lambda_5dfff3cf470ee08ebe85a33e22793092_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800E1FD0 (--_E-$CVariableCurveChangeHandler@V_lambda_5dfff3cf470ee08ebe85a33e22793092_@@@CDCompAbstractThu.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>;
      if ( (char *)v3 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_5dfff3cf470ee08ebe85a33e22793092_>::`vector deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_5dfff3cf470ee08ebe85a33e22793092_>::`vector deleting destructor'(
          (CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5dfff3cf470ee08ebe85a33e22793092> > *)this,
          1u);
      }
      else if ( (char *)v3 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_>::`scalar deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_>::`scalar deleting destructor'(
          (CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *)this,
          1u);
      }
      else
      {
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *, __int64))v3)(
          this,
          1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
