/*
 * XREFs of ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEA_W1@Z @ 0x180192D40
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800DA70C (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int16 *a2,
        wchar_t **a3,
        wchar_t **a4)
{
  wchar_t *v7; // rdi
  _QWORD *v8; // rdx
  OLECHAR **bstr; // rbx
  wchar_t *v10; // rbx
  _QWORD *v11; // rdx
  OLECHAR **v12; // rsi
  __int64 result; // rax
  BSTR bstrString; // [rsp+20h] [rbp-38h] BYREF
  BSTR v15[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *v17; // [rsp+68h] [rbp+10h] BYREF

  v15[1] = (BSTR)-2LL;
  try
  {
    if ( a2 && a3 && a4 )
    {
      *a2 = -(*((_BYTE *)this + 40) != 0);
      v7 = 0LL;
      v17 = 0LL;
      if ( *((_QWORD *)this + 8) )
      {
        v8 = (_QWORD *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) >= 8uLL )
          v8 = (_QWORD *)*v8;
        bstr = (OLECHAR **)wil::make_bstr(&bstrString, v8);
        if ( &v17 != (wchar_t **)bstr )
        {
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
            (OLECHAR **)&v17,
            *bstr);
          *bstr = 0LL;
          v7 = v17;
        }
        if ( bstrString )
          SysFreeString(bstrString);
      }
      v10 = 0LL;
      bstrString = 0LL;
      if ( *((_QWORD *)this + 12) )
      {
        v11 = (_QWORD *)((char *)this + 80);
        if ( *((_QWORD *)this + 13) >= 8uLL )
          v11 = (_QWORD *)*v11;
        v12 = (OLECHAR **)wil::make_bstr(v15, v11);
        if ( &bstrString != v12 )
        {
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
            &bstrString,
            *v12);
          *v12 = 0LL;
          v10 = (wchar_t *)bstrString;
        }
        if ( v15[0] )
          SysFreeString(v15[0]);
      }
      *a3 = v7;
      *a4 = v10;
      result = 0LL;
    }
    else
    {
      result = 2147500035LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x76,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                     (const char *)a4);
    return (unsigned int)v17;
  }
  return result;
}
