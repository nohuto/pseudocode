/*
 * XREFs of ??$?RUWCM_INTERFACE_PROPERTIES@@@?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@QEBAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FCF18
 * Callers:
 *     ?reset@?$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180201554 (-reset@-$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YA.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>::operator()<WCM_INTERFACE_PROPERTIES>(
        __int64 a1,
        void *a2)
{
  CoTaskMemFree(a2);
}
