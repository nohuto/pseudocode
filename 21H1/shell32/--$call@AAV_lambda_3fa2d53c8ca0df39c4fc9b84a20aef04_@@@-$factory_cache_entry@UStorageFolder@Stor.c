/*
 * XREFs of ??$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QAE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x69989CA3
 * Callers:
 *     ??$call_factory@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@V_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@impl@winrt@@YG@$$QAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x6998A067 (--$call_factory@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@V_lambda_3fa2d5.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InterlockedPushEntrySList@8 @ 0x6997D785 (_InterlockedPushEntrySList@8.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73 (--0hstring@param@winrt@@QAE@ABV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@ABUhstring@param@3@@Z @ 0x69984AFE (-GetFolderFromPathAsync@-$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@S.c)
 *     ??$?RABUIStorageFolderStatics@Storage@Windows@winrt@@@_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@ABUIStorageFolderStatics@Storage@34@@Z @ 0x69989AEF (--$-RABUIStorageFolderStatics@Storage@Windows@winrt@@@_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@.c)
 *     ??$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YG?AUIStorageFolderStatics@Storage@Windows@0@ABUhstring@param@0@@Z @ 0x6998A0F1 (--$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YG-AUIStorageFol.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_ &>(
        void *this,
        _DWORD *a2,
        _DWORD **a3)
{
  void *v3; // ebx
  int v4; // eax
  _DWORD *v5; // eax
  bool v6; // zf
  int v7; // ecx
  HSTRING string[6]; // [esp+10h] [ebp-40h] BYREF
  _DWORD **v10; // [esp+28h] [ebp-28h]
  int v11; // [esp+2Ch] [ebp-24h] BYREF
  int v12; // [esp+30h] [ebp-20h]
  int v13; // [esp+34h] [ebp-1Ch] BYREF
  void *v14[5]; // [esp+38h] [ebp-18h] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  v10 = a3;
  v12 = (int)&dword_69D45D94;
  _InterlockedIncrement(&dword_69D45D94);
  v15 = 0;
  if ( `winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_>'::`2'::factory )
  {
    _lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_::operator()<winrt::Windows::Storage::IStorageFolderStatics const &>(
      a3,
      a2,
      (int)this);
    _InterlockedDecrement(&dword_69D45D94);
    return a2;
  }
  v15 = -1;
  _InterlockedDecrement(&dword_69D45D94);
  v11 = (int)L"Windows.Storage.StorageFolder";
  v12 = 29;
  winrt::param::hstring::hstring(string, (int)&v11);
  winrt::get_activation_factory<winrt::Windows::Storage::IStorageFolderStatics>(v14, string);
  v15 = 1;
  v3 = v14[0];
  v12 = 1;
  if ( v14[0] )
  {
    v5 = *(_DWORD **)v14[0];
    v13 = 0;
    ((void (__thiscall *)(_DWORD, void *, int *, int *))*v5)(
      *v5,
      v14[0],
      winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
      &v13);
    v4 = v13;
    if ( v13 )
    {
LABEL_7:
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
      goto LABEL_8;
    }
  }
  else
  {
    v4 = 0;
    v13 = 0;
  }
  LOBYTE(v12) = 0;
  if ( v4 )
    goto LABEL_7;
LABEL_8:
  if ( (_BYTE)v12 )
  {
    v12 = (int)&dword_69D45D94;
    _InterlockedIncrement(&dword_69D45D94);
    LOBYTE(v15) = 2;
    v7 = (int)v3;
    if ( !_InterlockedCompareExchange(
            &`winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_>'::`2'::factory,
            (signed __int32)v3,
            0) )
    {
      v14[0] = 0;
      InterlockedPushEntrySList((PSLIST_HEADER)(&stru_69D44A10.Next + 2), &stru_69D45D98);
      v3 = 0;
    }
    _lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_::operator()<winrt::Windows::Storage::IStorageFolderStatics const &>(
      v10,
      a2,
      v7);
    _InterlockedDecrement(&dword_69D45D94);
    v6 = v3 == 0;
  }
  else
  {
    winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
      (int *)v14,
      a2,
      *v10);
    v6 = v14[0] == 0;
  }
  if ( !v6 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v14);
  return a2;
}
