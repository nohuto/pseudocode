/*
 * XREFs of ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEA_W1@Z @ 0x180199C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800C9438 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019CB8C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int16 *a2,
        wchar_t **a3,
        wchar_t **a4)
{
  wchar_t *v7; // rdi
  OLECHAR **bstr; // rbx
  wchar_t *v9; // rbx
  OLECHAR **v10; // rsi
  __int64 result; // rax
  BSTR bstrString; // [rsp+20h] [rbp-38h] BYREF
  BSTR v13[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *v15; // [rsp+68h] [rbp+10h] BYREF

  v13[1] = (BSTR)-2LL;
  try
  {
    if ( a2 && a3 && a4 )
    {
      *a2 = -(*((_BYTE *)this + 40) != 0);
      v7 = 0LL;
      v15 = 0LL;
      if ( *((_QWORD *)this + 8) )
      {
        bstr = (OLECHAR **)wil::make_bstr(&bstrString);
        if ( &v15 != (wchar_t **)bstr )
        {
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
            (OLECHAR **)&v15,
            *bstr);
          *bstr = 0LL;
          v7 = v15;
        }
        if ( bstrString )
          SysFreeString(bstrString);
      }
      v9 = 0LL;
      bstrString = 0LL;
      if ( *((_QWORD *)this + 12) )
      {
        v10 = (OLECHAR **)wil::make_bstr(v13);
        if ( &bstrString != v10 )
        {
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
            &bstrString,
            *v10);
          *v10 = 0LL;
          v9 = (wchar_t *)bstrString;
        }
        if ( v13[0] )
          SysFreeString(v13[0]);
      }
      *a3 = v7;
      *a4 = v9;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
        (const char *)0x80004003LL);
      result = 2147500035LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x76,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                     (const char *)a4);
    return (unsigned int)v15;
  }
  return result;
}
