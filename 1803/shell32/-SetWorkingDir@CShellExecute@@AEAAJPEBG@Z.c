/*
 * XREFs of ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180059D84
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800588B4 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x180022A18 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18005737C (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180057E38 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x180057EC4 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800608D4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x180060BAC (--$GetCurrentDirectoryW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::SetWorkingDir(void **this, char *a2)
{
  LPCWSTR *v2; // rbx
  int v3; // edi
  __int64 v5; // rdx
  WCHAR *dangerous_writeable_buffer; // rax
  _QWORD v7[14]; // [rsp+20h] [rbp-2A8h] BYREF
  _QWORD v8[2]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  if ( !a2 || !*(_WORD *)a2 )
  {
    v2 = (LPCWSTR *)(this + 29);
    v3 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(this + 29);
    if ( v3 < 0 )
    {
      v5 = 701LL;
      goto LABEL_11;
    }
    goto LABEL_3;
  }
  v2 = (LPCWSTR *)(this + 29);
  if ( ((_DWORD)this[22] & 0x200) == 0 )
  {
    v3 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
           this + 29,
           a2);
    if ( v3 < 0 )
    {
      v5 = 673LL;
      goto LABEL_11;
    }
LABEL_14:
    if ( PathIsDirectoryW(*v2) && StrCmpICW(*v2, L".\\") )
    {
      if ( (unsigned int)PathIsAbsolute(*v2) )
        return 0LL;
      v8[0] = *v2;
      v7[0] = off_1804FF4C8;
      v7[1] = v8;
      v7[13] = v7;
      v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
             v2,
             v7);
      if ( v3 < 0 )
      {
        v5 = 692LL;
        goto LABEL_11;
      }
    }
    else if ( PathGetDriveNumberW(*v2) < 0 )
    {
      v3 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(v2);
      if ( v3 < 0 )
      {
        v5 = 686LL;
        goto LABEL_11;
      }
    }
    else
    {
      dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                              v2,
                                              v8);
      PathStripToRootW(dangerous_writeable_buffer);
    }
LABEL_3:
    if ( !PathIsDirectoryW(*v2) )
    {
      GetWindowsDirectoryW(Buffer, 0x104u);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (void **)v2,
        (char *)Buffer);
    }
    return 0LL;
  }
  v3 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
         (__int64)a2,
         (__int64)(this + 29));
  if ( v3 >= 0 )
    goto LABEL_14;
  v5 = 669LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
