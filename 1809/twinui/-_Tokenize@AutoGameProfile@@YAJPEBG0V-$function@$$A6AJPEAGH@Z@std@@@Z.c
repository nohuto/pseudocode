/*
 * XREFs of ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18016DC64
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016D5F4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800758AC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18009D594 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18016DC2C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::_Tokenize(char *a1, const wchar_t *a2, __int64 a3)
{
  int v5; // esi
  __int64 v6; // rdx
  wchar_t *v7; // rcx
  __int64 v8; // rdx
  int i; // ebp
  __int64 v11; // rcx
  wchar_t *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  wchar_t *String; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *Context; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v18[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v18[1] = -2LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &String,
    a1,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( String )
  {
    Context = 0LL;
    v7 = wcstok_s(String, a2, &Context);
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v20 = i;
        v18[0] = v7;
        v11 = *(_QWORD *)(a3 + 24);
        if ( !v11 )
          std::_Xbad_function_call();
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)v11 + 16LL))(v11, v18, &v20);
        if ( v5 < 0 )
          break;
        v12 = wcstok_s(0LL, a2, &Context);
        v7 = v12;
        if ( v12 )
        {
          if ( *v12 > 0x20u )
            continue;
          v13 = 0x100002600LL;
          if ( !_bittest64(&v13, *v12) )
            continue;
        }
        CoTaskMemFree(String);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          a3,
          v14);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
          a3,
          v15);
        return 0LL;
      }
    }
    else
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x80070057LL);
    }
    CoTaskMemFree(String);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x8007000ELL);
  }
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a3,
    v6);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a3,
    v8);
  return (unsigned int)v5;
}
