/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18036EE00
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x18036D2FC (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18036EECC (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180367CE0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180368BD0 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  bool v2; // bl
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *ptr; // rcx
  const wchar_t *v4; // rdx
  const Windows::Internal::String *v5; // rax
  unsigned int cExtensions; // [rsp+20h] [rbp-48h] BYREF
  Windows::Internal::String strCondition; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  Windows::Internal::StringReference v10; // [rsp+38h] [rbp-30h] BYREF

  v9 = -2LL;
  v2 = 0;
  ptr = this->_spVectorViewFileExtensions.ptr_;
  if ( ptr && ptr->get_Size(ptr, &cExtensions) >= 0 && cExtensions )
  {
    if ( cExtensions <= 1 )
    {
      strCondition._hstring = 0LL;
      if ( this->_spVectorViewFileExtensions.ptr_->GetAt(
             this->_spVectorViewFileExtensions.ptr_,
             0,
             (HSTRING__ **)&strCondition) >= 0 )
      {
        Windows::Internal::StringReference::StringReference(&v10, (const wchar_t (*)[2])v4);
        v2 = Windows::Internal::operator!=(&strCondition, v5);
      }
      if ( strCondition._hstring )
        WindowsDeleteString(strCondition._hstring);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
