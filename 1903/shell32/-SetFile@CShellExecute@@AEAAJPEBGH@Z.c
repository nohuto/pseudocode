/*
 * XREFs of ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x180036894
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180036D48 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?_PathClean@@YAXPEAG_K@Z @ 0x18003583C (-_PathClean@@YAXPEAG_K@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180035AA4 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x18003A558 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1801BC45C (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

__int64 __fastcall CShellExecute::SetFile(CShellExecute *this, const unsigned __int16 *a2, int a3)
{
  PCWSTR *v6; // rsi
  int v7; // ebp
  PCWSTR v8; // rax
  WCHAR *dangerous_writeable_buffer; // rax
  unsigned __int64 v10; // rdi
  const WCHAR *v11; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && *a2 )
  {
    v6 = (PCWSTR *)((char *)this + 248);
    if ( (*((_DWORD *)this + 46) & 0x200) != 0 )
    {
      v7 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
             a2,
             (char *)this + 248);
      if ( v7 >= 0 )
        goto LABEL_5;
      v13 = 812LL;
    }
    else
    {
      v7 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
             (_QWORD *)this + 31,
             (__int64)a2);
      if ( v7 >= 0 )
      {
LABEL_5:
        if ( !*((_DWORD *)this + 47) )
        {
          if ( UrlIsW(*v6, URLIS_URL) || (v8 = *v6, **v6 == 58) && v8[1] == 58 && v8[2] == 123 )
          {
            *((_DWORD *)this + 49) = 1;
            *((_DWORD *)this + 48) = 1;
          }
        }
        if ( a3 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( a2[v14] );
          v15 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                  (_QWORD *)this + 32,
                  (__int64)&a2[v14 + 1]);
          if ( v15 < 0 )
          {
            v16 = 833LL;
LABEL_26:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
              (const char *)(unsigned int)v15,
              v18);
            return (unsigned int)v15;
          }
        }
        goto LABEL_9;
      }
      v13 = 816LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v7,
      v18);
    return (unsigned int)v7;
  }
  if ( !*((_QWORD *)this + 10) )
  {
    v17 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            (_QWORD *)this + 31,
            *((_QWORD *)this + 30));
    v15 = v17;
    if ( v17 < 0 )
    {
      v16 = 839LL;
      goto LABEL_26;
    }
  }
LABEL_9:
  if ( *((_QWORD *)this + 31) )
  {
    dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                            (char *)this + 248,
                                            &v20);
    v10 = v20;
    v11 = dangerous_writeable_buffer;
    if ( v20 )
    {
      PathUnquoteSpacesW(dangerous_writeable_buffer);
      _PathClean(v11, v10);
    }
  }
  return 0LL;
}
