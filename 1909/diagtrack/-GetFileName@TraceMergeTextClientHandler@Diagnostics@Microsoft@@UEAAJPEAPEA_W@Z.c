/*
 * XREFs of ?GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEA_W@Z @ 0x180199710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019C70C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetFileName(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        wchar_t **a2)
{
  __int64 result; // rax
  wchar_t **bstr; // rax
  const char *v5; // r9
  wchar_t *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      try
      {
        bstr = (wchar_t **)wil::make_bstr(&bstrString);
        v6 = *bstr;
        *bstr = 0LL;
        *a2 = v6;
        if ( bstrString )
          SysFreeString(bstrString);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x35,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                               v5);
      }
    }
    else
    {
      *a2 = 0LL;
      return 1LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
