/*
 * XREFs of ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18018C0D4
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800AF0F0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::_Tokenize(
        const wchar_t *tokenSource,
        const wchar_t *tokens,
        std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *tokenCallback)
{
  int v5; // esi
  _BOOL8 v6; // rdx
  wchar_t *v7; // rcx
  _BOOL8 v8; // rdx
  int i; // ebp
  std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  wchar_t *v12; // rax
  __int64 v13; // rdx
  _BOOL8 v14; // rdx
  _BOOL8 v15; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > pszCopy; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *tokenContext; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v18[5]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v18[1] = -2LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszCopy,
    tokenSource,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( pszCopy.m_ptr )
  {
    tokenContext = 0LL;
    v7 = wcstok_s(pszCopy.m_ptr, tokens, &tokenContext);
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v20 = i;
        v18[0] = v7;
        Impl = (std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)tokenCallback->_Impl;
        if ( !Impl )
          std::_Xbad_function_call();
        v5 = Impl->_Do_call(Impl, (wchar_t **)v18, &v20);
        if ( v5 < 0 )
          break;
        v12 = wcstok_s(0LL, tokens, &tokenContext);
        v7 = v12;
        if ( v12 )
        {
          if ( *v12 > 0x20u )
            continue;
          v13 = 0x100002600LL;
          if ( !_bittest64(&v13, *v12) )
            continue;
        }
        CoTaskMemFree(pszCopy.m_ptr);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          tokenCallback,
          v14);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          tokenCallback,
          v15);
        return 0LL;
      }
    }
    else
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x123u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        -2147024809);
    }
    CoTaskMemFree(pszCopy.m_ptr);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x11Fu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      -2147024882);
  }
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    tokenCallback,
    v6);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    tokenCallback,
    v8);
  return (unsigned int)v5;
}
