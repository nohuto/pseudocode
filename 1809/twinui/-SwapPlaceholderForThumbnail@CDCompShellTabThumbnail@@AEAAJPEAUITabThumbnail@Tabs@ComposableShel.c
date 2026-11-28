/*
 * XREFs of ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801D4E28
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__0__wistd::details::function_allocator_wistd::_Func_class_void_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801D62D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__0__ea_1801D62D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(
        CDCompShellTabThumbnail *this,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !v14 )
    {
      v5 = -2147023728;
      goto LABEL_21;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
           *((_QWORD *)this + 18),
           &GUID_b9bc8ca1_fac7_4bcd_b64a_d33bbe9439bd,
           &v16);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2427LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v6);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_21;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 144LL))(*((_QWORD *)this + 18));
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2430LL;
      goto LABEL_9;
    }
    v15 = 0LL;
    v8 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 384LL))(v8, &v15);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 72LL))(v15, v14);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( *((struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **)this + 79) != a2 )
        {
          (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *))(*(_QWORD *)a2 + 8LL))(a2);
          v11 = *((_QWORD *)this + 79);
          *((_QWORD *)this + 79) = a2;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v5 = 0;
        goto LABEL_19;
      }
      v10 = 2434LL;
    }
    else
    {
      v10 = 2433LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x977,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v5;
}
