/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18003BDB8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180114C88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, LPVOID *),
        int a3,
        char *a4)
{
  void **cotaskmem_string_nothrow; // rax
  void **v7; // rbx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 488) = a3;
  if ( (a3 & 0x810) == 0x810 )
  {
    if ( !a4 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2F4,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)0x8007000ELL);
      __debugbreak();
    }
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, a4, 0xFFFFFFFFFFFFFFFFuLL, a4);
    v7 = cotaskmem_string_nothrow;
    if ( (void **)(a1 + 496) != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(a1 + 496),
        *cotaskmem_string_nothrow);
      *v7 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 312));
  *(_QWORD *)(a1 + 312) = 0LL;
  v8 = -2147467259;
  if ( !a2
    || (v8 = (**a2)(a2, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &pv), v8 < 0)
    || (v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64))(*(_QWORD *)pv + 32LL))(
               pv,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a1 + 312),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
        v8 < 0) )
  {
    v13 = 760LL;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 304));
  v9 = *(_QWORD *)(a1 + 312);
  *(_QWORD *)(a1 + 304) = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &pv);
  if ( v8 < 0
    || (v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))pv)(
               pv,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a1 + 304),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
        v8 < 0) )
  {
    v13 = 761LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  pszPath = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (*(_BYTE *)(a1 + 488) & 0x10) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 304);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v10 + 40LL))(v10, 2147647488LL, &pszPath);
    if ( v11 >= 0 )
    {
      if ( PathIsURLW(pszPath) )
        *(_DWORD *)(a1 + 488) |= 8u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FD,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  v12 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24));
  v8 = v12;
  if ( v12 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x301,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)v8;
}
