/*
 * XREFs of ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x1801D69FC
 * Callers:
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800EF430 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802E1534 (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::_Tokenize(
        const wchar_t *tokenSource,
        const wchar_t *tokens,
        std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *tokenCallback)
{
  unsigned int v5; // esi
  wchar_t *v6; // rcx
  int i; // ebp
  std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  HRESULT v9; // eax
  wchar_t *v10; // rax
  __int64 v11; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > pszCopy; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *tokenContext; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v15[1] = -2LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pszCopy,
    tokenSource,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( pszCopy.m_ptr )
  {
    tokenContext = 0LL;
    v6 = wcstok_s(pszCopy.m_ptr, tokens, &tokenContext);
    if ( v6 )
    {
      for ( i = 0; ; ++i )
      {
        v17 = i;
        v15[0] = v6;
        Impl = (std::_Func_base<long,unsigned short *,int,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)tokenCallback->_Impl;
        if ( !Impl )
          std::_Xbad_function_call();
        v9 = Impl->_Do_call(Impl, (wchar_t **)v15, &v17);
        v5 = v9;
        if ( v9 < 0 )
          break;
        v10 = wcstok_s(0LL, tokens, &tokenContext);
        v6 = v10;
        if ( v10 )
        {
          if ( *v10 > 0x20u )
            continue;
          v11 = 0x100002600LL;
          if ( !_bittest64(&v11, *v10) )
            continue;
        }
        CoTaskMemFree(pszCopy.m_ptr);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(tokenCallback);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(tokenCallback);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xD8u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        v9);
    }
    else
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD3u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        -2147024809);
    }
    CoTaskMemFree(pszCopy.m_ptr);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCFu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      -2147024882);
  }
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(tokenCallback);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(tokenCallback);
  return v5;
}
