/*
 * XREFs of ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x180142670
 * Callers:
 *     <none>
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1801447B8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v7; // rdi
  unsigned __int16 **bstr; // rbx
  unsigned __int16 *v9; // rbx
  BSTR *v10; // rsi
  BSTR bstrString; // [rsp+20h] [rbp-38h] BYREF
  BSTR v13[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int16 *v15; // [rsp+68h] [rbp+10h] BYREF

  v13[1] = (BSTR)-2LL;
  if ( !a2 || !a3 || !a4 )
    return 2147500035LL;
  *a2 = -(*((_BYTE *)this + 40) != 0);
  try
  {
    v7 = 0LL;
    v15 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      bstr = (unsigned __int16 **)wil::make_bstr(&bstrString);
      if ( &v15 != bstr )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v15,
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
      v10 = (BSTR *)wil::make_bstr(v13);
      if ( &bstrString != v10 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &bstrString,
          *v10);
        *v10 = 0LL;
        v9 = (unsigned __int16 *)bstrString;
      }
      if ( v13[0] )
        SysFreeString(v13[0]);
    }
    *a3 = v7;
    *a4 = v9;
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
  return 0LL;
}
