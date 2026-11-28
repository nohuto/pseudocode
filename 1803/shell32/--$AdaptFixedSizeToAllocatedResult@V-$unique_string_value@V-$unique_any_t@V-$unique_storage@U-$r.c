/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800608D4
 * Callers:
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x180022A18 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180059D84 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x180060BAC (--$GetCurrentDirectoryW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800609D4 (-_Tidy@-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ??R?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180060A18 (--R-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?make@?$string_maker@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180060A88 (-make@-$string_maker@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180160550 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
        char *a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  void *v6; // rbx
  void *v7; // r15
  __int64 v9; // rdx
  int v10; // eax
  const char *v11; // r9
  int v12; // edi
  DWORD LastError; // edi
  char v14; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v18[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  pv = 0LL;
  v18[0] = 0;
  v16 = 0LL;
  v4 = wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
         a2,
         v18,
         256LL,
         &v16);
  if ( v4 < 0 )
    goto LABEL_21;
  if ( v16 > 0x100 )
  {
    v5 = wil::details::string_maker<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::make(
           &pv,
           0LL,
           v16 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v9 = 86LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v5);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_21;
    }
    v6 = pv;
    v17 = 0LL;
    v10 = wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
            a2,
            pv,
            v16,
            &v17);
    v12 = v10;
    if ( v10 >= 0 )
    {
      if ( v16 != v17 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
          v11);
        __debugbreak();
      }
      goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
      (const char *)(unsigned int)v10);
    if ( v6 )
      CoTaskMemFree(v6);
    v4 = v12;
LABEL_21:
    wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
    wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
    return (unsigned int)v4;
  }
  v5 = wil::details::string_maker<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::make(
         &pv,
         v18,
         v16 - 1);
  v4 = v5;
  if ( v5 < 0 )
  {
    v9 = 80LL;
    goto LABEL_14;
  }
  v6 = pv;
LABEL_5:
  if ( a1 != &v14 )
  {
    v7 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v7);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v6;
    v6 = 0LL;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  return 0LL;
}
