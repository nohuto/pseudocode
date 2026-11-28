/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801A18A4
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1801A2AB4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x18005A57C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1803C9D70 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  DWORD v4; // ebx
  unsigned __int16 **v5; // r8
  int AppIdFromProcessId; // edi
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  LONG ApplicationUserModelIdFromToken; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPVOID v14; // rax
  __int64 v16; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 applicationUserModelIdLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE token; // [rsp+48h] [rbp-C0h] BYREF
  void **p_pv; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  WCHAR applicationUserModelId[136]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v23 = -2LL;
  v4 = (unsigned int)this;
  *a2 = 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(v4, &pv, v5);
  if ( AppIdFromProcessId != -2147024891 )
  {
LABEL_18:
    if ( AppIdFromProcessId >= 0 )
    {
      v14 = pv;
      pv = 0LL;
      *a2 = v14;
      v8 = 0;
      goto LABEL_21;
    }
LABEL_19:
    v8 = AppIdFromProcessId;
    goto LABEL_21;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_19;
  AppIdFromProcessId = 0;
  token = 0LL;
  memset_0(applicationUserModelId, 0, 0x106uLL);
  applicationUserModelIdLength[0] = 131;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &token,
    0LL);
  v7 = UMgrOpenProcessTokenForQuery(v4, &token);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                        token,
                                        applicationUserModelIdLength,
                                        applicationUserModelId);
    v8 = ApplicationUserModelIdFromToken;
    if ( ApplicationUserModelIdFromToken > 0 )
      v8 = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
    if ( v8 < 0 )
      goto LABEL_13;
    p_pv = &pv;
    v21 = 0LL;
    LOBYTE(v22) = 1;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(
           v13,
           v12,
           (const unsigned __int16 *)applicationUserModelId,
           applicationUserModelIdLength[0],
           v16,
           &v21);
    if ( (_BYTE)v22 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        p_pv,
        v21);
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 245LL;
      goto LABEL_12;
    }
    if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(token);
    goto LABEL_18;
  }
  v9 = (unsigned int)v7;
  v10 = 243LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
    (const char *)v9);
LABEL_13:
  if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(token);
LABEL_21:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v8;
}
