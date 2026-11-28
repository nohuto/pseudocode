/*
 * XREFs of IsCloudDomainJoined @ 0x140019010
 * Callers:
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14006DE38 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400853E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaClose@@YAJ0@ZU-$integ.c)
 *     ??1?$unique_ptr@U_POLICY_DNS_DOMAIN_INFO@@U?$function_deleter@P6AJPEAX@Z$1?LsaFreeMemory@@YAJ0@Z@wil@@@wistd@@QEAA@XZ @ 0x140085410 (--1-$unique_ptr@U_POLICY_DNS_DOMAIN_INFO@@U-$function_deleter@P6AJPEAX@Z$1-LsaFreeMemory@@YAJ0@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140085620 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool IsCloudDomainJoined()
{
  NTSTATUS v0; // eax
  unsigned int v1; // r8d
  NTSTATUS InformationPolicy; // eax
  unsigned int v3; // r8d
  bool v4; // bl
  PVOID v5; // rcx
  int IsDeviceJoined; // eax
  PVOID PolicyHandle; // [rsp+28h] [rbp-19h] BYREF
  int v9; // [rsp+30h] [rbp-11h] BYREF
  PVOID Buffer[2]; // [rsp+38h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp+7h] BYREF
  _DWORD v12[4]; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  Buffer[1] = (PVOID)-2LL;
  v9 = 0;
  v12[2] = 1;
  v12[0] = 12;
  v12[1] = 2;
  memset(&ObjectAttributes, 0, 40);
  ObjectAttributes.SecurityQualityOfService = v12;
  PolicyHandle = 0LL;
  v0 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x38, v1, (const char *)(unsigned int)v0, (int)PolicyHandle);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&PolicyHandle);
  }
  else
  {
    Buffer[0] = 0LL;
    InformationPolicy = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, Buffer);
    if ( InformationPolicy < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x40,
        v3,
        (const char *)(unsigned int)InformationPolicy,
        (int)PolicyHandle);
      wistd::unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>::~unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>(Buffer);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&PolicyHandle);
    }
    else
    {
      v4 = *((_WORD *)Buffer[0] + 8) || *((_WORD *)Buffer[0] + 16) || *((_QWORD *)Buffer[0] + 8);
      v5 = Buffer[0];
      Buffer[0] = 0LL;
      if ( v5 )
        LsaFreeMemory(v5);
      if ( PolicyHandle )
        LsaClose(PolicyHandle);
      if ( v4 )
        return 0;
    }
  }
  IsDeviceJoined = DsrIsDeviceJoined(&v9, 0LL);
  if ( IsDeviceJoined < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E,
      (unsigned int)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (const char *)(unsigned int)IsDeviceJoined,
      (int)PolicyHandle);
    return 0;
  }
  return v9 != 0;
}
