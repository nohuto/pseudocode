/*
 * XREFs of ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18011E358
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803657C0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801997E4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::CheckSmartScreen(IUnknown **this, unsigned int a2)
{
  __int64 *v4; // rax
  const struct _GUID *v5; // r8
  int SelectedItem; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rcx
  int v9; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[1], &IID_IVerifyingTrust, &GUID_e7e281ba_1399_4f64_8e52_12ec05c5df71, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      (unsigned __int64)(this + 15) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v12 = 0LL;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>(&v12);
  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)this, a2, v5, (void **)v4);
  v7 = SelectedItem;
  if ( SelectedItem >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v8 = this[11];
    v14 = -1LL;
    v15 = -1LL;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64 *))v8->lpVtbl[1].QueryInterface)(
           v8,
           34013195LL,
           0LL,
           &v13);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = CheckSmartScreenWithAltFile(v12, this[16], v13, this[1], this[11], *((_DWORD *)this + 16));
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1157LL,
        (__int64)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1154LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)SelectedItem);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
