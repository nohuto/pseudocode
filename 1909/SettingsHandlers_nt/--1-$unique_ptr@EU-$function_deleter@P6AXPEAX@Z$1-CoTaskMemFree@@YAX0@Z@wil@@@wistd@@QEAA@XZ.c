/*
 * XREFs of ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801FE5B0
 * Callers:
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$0 @ 0x1801FEC40 (_CWcmListener--GetInterfaceList_--_1_--dtor$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$0 @ 0x1801FFC69 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$0.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$0 @ 0x1802015F5 (_CWcmListener--_UpdateMap_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        __int64 a1)
{
  return wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
           a1,
           0LL);
}
