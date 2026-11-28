/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70
 * Callers:
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802857A0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EFAAC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803EFDAC (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803F0604 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803F1BD0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1800147D4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHAssocEnumHandlers @ 0x180027540 (SHAssocEnumHandlers.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802861F8 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssocHandler::s_AdjustPromptCount(WCHAR *a1, const WCHAR *a2, __int64 a3, ASSOC_FILTER a4)
{
  int v7; // eax
  IEnumAssocHandlers *v8; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, _QWORD, LPVOID *); // rdi
  unsigned int v17; // [rsp+28h] [rbp-D8h]
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  unsigned __int16 v27[264]; // [rsp+80h] [rbp-80h] BYREF

  ppEnumHandler = 0LL;
  if ( IsFileExtension(a1) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlers(a1, a4, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlersForProtocolByApplicationInternal(
           a1,
           a4,
           (__int64)&GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
           &ppEnumHandler);
  }
  if ( v7 >= 0 )
  {
    v21 = 0LL;
    while ( 1 )
    {
      v8 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v8, 1LL, &v21) )
        break;
      psz1 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      if ( !a2
        || (v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21,
            v11 = (*v21)[4],
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1),
            v25 = -1LL,
            v26 = -1LL,
            ((int (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD), PCWSTR *))v11)(v10, &psz1) < 0)
        || !StrCmpIW(psz1, a2) )
      {
        pv = 0LL;
        v22 = 0LL;
        v12 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
        v13 = **v21;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        if ( v13(v12, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v22) >= 0 )
        {
          v14 = v22;
          v15 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v22 + 32LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          if ( v15(v14, 0LL, &pv) >= 0
            && CAssocHandler::s_GetPromptCountAndKey((const unsigned __int16 *)pv, a1, &v18, &hKey, v27, v17) >= 0 )
          {
            if ( v18 )
              SHRegSetDWORD(hKey, 0LL, v27, 0);
            RegCloseKey(hKey);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        if ( pv )
          CoTaskMemFree(pv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
}
