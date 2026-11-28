/*
 * XREFs of ?reset@?$unique_ptr@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1801E3E3C
 * Callers:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801E391C (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$?RG@?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@QEBAXPEAG@Z @ 0x1801E2C58 (--$-RG@-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@QEBAXPEAG@Z.c)
 */

HLOCAL __fastcall wistd::unique_ptr<unsigned short,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
        HLOCAL *a1,
        void *a2)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>::operator()<unsigned short>(
             (__int64)a1,
             result);
  return result;
}
