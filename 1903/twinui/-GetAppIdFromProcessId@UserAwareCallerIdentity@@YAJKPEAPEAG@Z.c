/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x180213284
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B1C9C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180430584 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(unsigned int processId, wchar_t **appId)
{
  int AppIdFromProcessId; // edi
  HRESULT v5; // ebx
  LONG ApplicationUserModelIdFromToken; // eax
  unsigned int v7; // edx
  void *v8; // rcx
  wchar_t *v9; // rax
  unsigned __int64 v11; // [rsp+28h] [rbp-E0h]
  wchar_t *appIdLength; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > v14; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *p_appIdLength; // [rsp+50h] [rbp-B8h]
  wchar_t *pszSource; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  wchar_t appIdBuff[140]; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  v18 = -2LL;
  *appId = 0LL;
  appIdLength = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&appIdLength,
    0LL);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(processId, &appIdLength);
  if ( AppIdFromProcessId != -2147024891 )
    goto LABEL_16;
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_17;
  AppIdFromProcessId = 0;
  v14.m_ptr = 0LL;
  memset_0(&appIdBuff[4], 0, 0x106uLL);
  LODWORD(processToken.m_ptr) = 131;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v14,
    0LL);
  v5 = UMgrOpenProcessTokenForQuery(processId, &v14);
  if ( v5 < 0 )
    goto LABEL_11;
  ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                      v14.m_ptr,
                                      (UINT32 *)&processToken,
                                      &appIdBuff[4]);
  v5 = ApplicationUserModelIdFromToken;
  if ( ApplicationUserModelIdFromToken > 0 )
    v5 = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
  if ( v5 < 0 )
    goto LABEL_11;
  p_appIdLength = (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&appIdLength;
  pszSource = 0LL;
  LOBYTE(v17) = 1;
  v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, &appIdBuff[4], LODWORD(processToken.m_ptr), v11, &pszSource);
  if ( (_BYTE)v17 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_appIdLength,
      pszSource);
  if ( v5 >= 0 )
  {
    if ( (unsigned __int64)v14.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14.m_ptr);
LABEL_16:
    if ( AppIdFromProcessId >= 0 )
    {
      v9 = appIdLength;
      appIdLength = 0LL;
      *appId = v9;
      v5 = 0;
      goto LABEL_19;
    }
LABEL_17:
    v5 = AppIdFromProcessId;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xFFu, "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h", v5);
LABEL_11:
  if ( (unsigned __int64)v14.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14.m_ptr);
LABEL_19:
  if ( appIdLength )
    CoTaskMemFree(appIdLength);
  return (unsigned int)v5;
}
