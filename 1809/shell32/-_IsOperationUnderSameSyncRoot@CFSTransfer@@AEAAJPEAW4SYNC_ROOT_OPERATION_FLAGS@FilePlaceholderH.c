/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804275BC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041FAE0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180421FA0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800153DC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803D0628 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803D7CD8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803D7CD8.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // edi
  int v5; // r14d
  void *v6; // rsi
  PWSTR v7; // r12
  int v8; // esi
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  void *v11; // rsi
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  int v19; // [rsp+40h] [rbp-39h] BYREF
  int v20; // [rsp+44h] [rbp-35h] BYREF
  void *v21; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  __int64 v24; // [rsp+60h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h]
  __int64 v27; // [rsp+78h] [rbp-1h]
  const WCHAR *v28; // [rsp+80h] [rbp+7h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]
  __int64 v30; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
  v4 = CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v21);
  if ( v4 >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v18 = 0LL;
    v19 = 0;
    if ( *((_QWORD *)this + 27) )
    {
      v6 = v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v6 + 32LL))(
             v6,
             *((_QWORD *)this + 27),
             &v18,
             &v28,
             &v19);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    v7 = (PWSTR)*((_QWORD *)this + 34);
    v8 = 0;
    ppszPathOut = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( !v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v9 = (const WCHAR *)*((_QWORD *)this + 33);
      v26 = -1LL;
      v27 = -1LL;
      v10 = PathAllocCombine(v9, (PCWSTR)this + 148, 1u, &ppszPathOut);
      v7 = ppszPathOut;
      v8 = v10;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v17 = 0LL;
    v20 = 0;
    if ( v8 >= 0 )
    {
      v11 = v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v8 = (*(__int64 (__fastcall **)(void *, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             v7,
             &v17,
             &v22,
             &v20);
      if ( v8 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v8 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v17)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v22,
           &v28) == 2 )
    {
      v12 = *(_DWORD *)a2 | 4;
      v13 = (v19 & 1) == 0;
      *(_DWORD *)a2 = v12;
      if ( v13 && (v20 & 1) != 0 )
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
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v4;
}
