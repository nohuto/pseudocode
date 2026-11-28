/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180155794
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$4 @ 0x1801586CE (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$4.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$7 @ 0x1801586F2 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$7.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$9 @ 0x18015870A (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$9.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$2_0 @ 0x1801588B8 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1801597D6 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x180159E4D (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$1 @ 0x18017F7B2 (_BroadcastDVRComponent--ApplyGameRelatedForGameModeProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *this)
{
  KnownGameList::GMRelatedProcess *value; // r8

  if ( this->replace )
  {
    value = this->wrapper->__ptr_.__value_;
    this->wrapper->__ptr_.__value_ = this->pRaw;
    if ( value )
      CoTaskMemFree(value);
  }
}
