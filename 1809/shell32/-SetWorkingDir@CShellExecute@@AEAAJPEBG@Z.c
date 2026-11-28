/*
 * XREFs of ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x1800471DC
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x180047BA0 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180048774 (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180048B90 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180049948 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1801B9FF8 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1801BA040 (--$GetCurrentDirectoryW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 */

__int64 __fastcall CShellExecute::SetWorkingDir(CShellExecute *this, const unsigned __int16 *a2)
{
  LPCWSTR *v2; // rbx
  int v3; // edi
  __int64 v5; // rdx
  int v6; // eax
  WCHAR *dangerous_writeable_buffer; // rax
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-D8h]
  int *v10; // [rsp+88h] [rbp-78h]
  _QWORD v11[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( a2 && *a2 )
  {
    v2 = (LPCWSTR *)((char *)this + 232);
    if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    {
      v3 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
             a2,
             (char *)this + 232);
      if ( v3 >= 0 )
        goto LABEL_9;
      v5 = 669LL;
    }
    else
    {
      v3 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
             (char *)this + 232,
             a2);
      if ( v3 >= 0 )
      {
LABEL_9:
        if ( PathIsDirectoryW(*v2) && StrCmpICW(*v2, L".\\") )
        {
          if ( (unsigned int)PathIsAbsolute(*v2) )
            return 0LL;
          v11[0] = *v2;
          *(_QWORD *)v8 = off_180578F50;
          v9 = v11;
          v10 = v8;
          v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
                 v2,
                 v8);
          v3 = v6;
          if ( v6 < 0 )
          {
            v5 = 692LL;
            goto LABEL_16;
          }
        }
        else if ( PathGetDriveNumberW(*v2) < 0 )
        {
          v3 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(v2);
          if ( v3 < 0 )
          {
            v5 = 686LL;
            goto LABEL_16;
          }
        }
        else
        {
          dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                                  v2,
                                                  v11);
          PathStripToRootW(dangerous_writeable_buffer);
        }
LABEL_3:
        if ( !PathIsDirectoryW(*v2) )
        {
          GetWindowsDirectoryW(Buffer, 0x104u);
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            v2,
            Buffer);
        }
        return 0LL;
      }
      v5 = 673LL;
    }
  }
  else
  {
    *(_QWORD *)v8 = &off_18055EBB8;
    v2 = (LPCWSTR *)((char *)this + 232);
    v10 = v8;
    v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
           (char *)this + 232,
           v8);
    if ( v3 >= 0 )
      goto LABEL_3;
    v5 = 701LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v3,
    v8[0]);
  return (unsigned int)v3;
}
