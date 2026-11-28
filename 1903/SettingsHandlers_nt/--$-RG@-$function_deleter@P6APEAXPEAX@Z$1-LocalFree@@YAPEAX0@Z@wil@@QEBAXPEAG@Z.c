/*
 * XREFs of ??$?RG@?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@QEBAXPEAG@Z @ 0x1801E2C58
 * Callers:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801E391C (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?reset@?$unique_ptr@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1801E3E3C (-reset@-$unique_ptr@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAX.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>::operator()<unsigned short>(
        __int64 a1,
        void *a2)
{
  return LocalFree(a2);
}
