/*
 * XREFs of ?reset@?$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1802023F4
 * Callers:
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801FE5B0 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FE9F0 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801FFA20 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1802010FC (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ??$?RUWCM_INTERFACE_PROPERTIES@@@?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@QEBAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FDDA8 (--$-RUWCM_INTERFACE_PROPERTIES@@@-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@QEBA.c)
 */

void __fastcall wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>::operator()<WCM_INTERFACE_PROPERTIES>(
      (__int64)a1,
      v2);
}
