/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803BC658
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803B51D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803B74C0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004B200 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B978 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18036EA00 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18036EA00.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // esi
  int v5; // r14d
  void *v6; // rbx
  PWSTR v7; // r12
  int v8; // ebx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  int v12; // eax
  bool v13; // zf
  int v15; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+34h] [rbp-45h] BYREF
  void *v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+60h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v24; // [rsp+70h] [rbp-9h]
  __int64 v25; // [rsp+78h] [rbp-1h]
  const WCHAR *v26; // [rsp+80h] [rbp+7h] BYREF
  __int64 v27; // [rsp+88h] [rbp+Fh]
  __int64 v28; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v4 = CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v17);
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v19 = 0LL;
    v15 = 0;
    if ( *((_QWORD *)this + 23) )
    {
      v6 = v17;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v19);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v6 + 32LL))(
             v6,
             *((_QWORD *)this + 23),
             &v19,
             &v26,
             &v15);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    v7 = (PWSTR)*((_QWORD *)this + 30);
    v8 = 0;
    ppszPathOut = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    if ( !v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v9 = (const WCHAR *)*((_QWORD *)this + 29);
      v24 = -1LL;
      v25 = -1LL;
      v10 = PathAllocCombine(v9, (PCWSTR)this + 132, 1u, &ppszPathOut);
      v7 = ppszPathOut;
      v8 = v10;
    }
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v18 = 0LL;
    v16 = 0;
    if ( v8 >= 0 )
    {
      v11 = v17;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
      v8 = (*(__int64 (__fastcall **)(void *, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             v7,
             &v18,
             &v20,
             &v16);
      if ( v8 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v8 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v18)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v20,
           &v26) == 2 )
    {
      v12 = *(_DWORD *)a2 | 4;
      v13 = (v15 & 1) == 0;
      *(_DWORD *)a2 = v12;
      if ( v13 && (v16 & 1) != 0 )
        *(_DWORD *)a2 = v12 | 8;
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v8) )
        v4 = v8;
    }
    else
    {
      v4 = v5;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v4;
}
