/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801558E0
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$4 @ 0x180157DBE (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$4.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$7 @ 0x180157DE2 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$7.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$9 @ 0x180157DFA (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$9.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$2_0 @ 0x180157FA8 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x180158EC6 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x18015953D (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$1 @ 0x18017E4DE (_BroadcastDVRComponent--ApplyGameRelatedForGameModeProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CoTaskMemFree(v1);
  }
}
