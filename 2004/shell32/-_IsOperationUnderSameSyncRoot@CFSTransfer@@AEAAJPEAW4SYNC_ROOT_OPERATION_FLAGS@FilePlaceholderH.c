/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180448CD4
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180440AC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180443400 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010D364 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180283630 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803FB5D8 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // esi
  int v5; // r15d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *, const WCHAR **, int *); // r15
  PWSTR v8; // r12
  HRESULT v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PWSTR, __int64 *, const WCHAR **, int *); // r14
  __int64 v12; // r8
  const WCHAR *v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  int v20; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+44h] [rbp-35h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h]
  __int64 v25; // [rsp+60h] [rbp-19h]
  const WCHAR *v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h]
  __int64 v28; // [rsp+78h] [rbp-1h]
  PWSTR ppszPathOut; // [rsp+80h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh]
  __int64 v31; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v22);
  v4 = FECommon_CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v22);
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v19 = 0LL;
    v20 = 0;
    if ( *((_QWORD *)this + 23) )
    {
      v6 = v22;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v22 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v5 = v7(v6, *((_QWORD *)this + 23), &v19, &v23, &v20);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    ppszPathOut = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v8 = (PWSTR)*((_QWORD *)this + 30);
    v9 = 0;
    if ( !v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v30 = -1LL;
      v31 = -1LL;
      v9 = PathAllocCombine(*((PCWSTR *)this + 29), (PCWSTR)this + 132, 1u, &ppszPathOut);
      v8 = ppszPathOut;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v18 = 0LL;
    v21 = 0;
    if ( v9 >= 0 )
    {
      v10 = v22;
      v11 = *(__int64 (__fastcall **)(__int64, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v22 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v9 = v11(v10, v8, &v18, &v26, &v21);
      if ( v9 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0 && v9 >= 0 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v18) )
    {
      v12 = v24;
      if ( v24 == -1 )
      {
        if ( v23 )
        {
          do
            ++v12;
          while ( v23[v12] );
        }
        else
        {
          LODWORD(v12) = 0;
        }
      }
      v13 = &pszStart;
      if ( v23 )
        v13 = v23;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v26,
             v13,
             v12) == 2 )
      {
        v14 = *(_DWORD *)a2 | 4;
        *(_DWORD *)a2 = v14;
        if ( (v20 & 1) == 0 && (v21 & 1) != 0 )
          *(_DWORD *)a2 = v14 | 8;
      }
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v9) )
        v4 = v9;
    }
    else
    {
      v4 = v5;
    }
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v16 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v22);
  return (unsigned int)v4;
}
