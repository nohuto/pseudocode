/*
 * XREFs of ??$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YG?AUIStorageFolderStatics@Storage@Windows@0@ABUhstring@param@0@@Z @ 0x6998A0F1
 * Callers:
 *     ??$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QAE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x69989CA3 (--$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@-$factory_cache_entry@UStorageFolder@Stor.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RoGetActivationFactory@12 @ 0x6997D247 (_RoGetActivationFactory@12.c)
 *     _WINRT_CoIncrementMTAUsage@4 @ 0x699815F1 (_WINRT_CoIncrementMTAUsage@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Storage::IStorageFolderStatics>(_DWORD *a1, int *a2)
{
  int ActivationFactory; // eax
  _DWORD *result; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  ActivationFactory = RoGetActivationFactory(
                        *a2,
                        (int)winrt::impl::guid_storage<winrt::Windows::Storage::IStorageFolderStatics>::value,
                        (int)&v7);
  if ( ActivationFactory == -2147221008 )
  {
    WINRT_CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(
                          *a2,
                          (int)winrt::impl::guid_storage<winrt::Windows::Storage::IStorageFolderStatics>::value,
                          (int)&v7);
  }
  winrt::check_hresult(ActivationFactory);
  result = a1;
  *a1 = v7;
  return result;
}
