/*
 * XREFs of ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801F1DF4
 * Callers:
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$0 @ 0x180257A84 (_CWcmListener--GetInterfaceList_--_1_--dtor$0.c)
 *     _CWcmListener::_UpdateMap_::_1_::dtor$0 @ 0x180257B4F (_CWcmListener--_UpdateMap_--_1_--dtor$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$0 @ 0x180257C2A (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}
