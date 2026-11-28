/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180026B68
 * Callers:
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18007DDF0 (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180026C78 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        void *a1,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  int EffectiveToken; // eax
  unsigned int v7; // ebx
  HANDLE v8; // rbx
  NTSTATUS v9; // eax
  __int64 v11; // rdx
  int ReturnLength; // [rsp+20h] [rbp-49h]
  int TokenInformation; // [rsp+30h] [rbp-39h] BYREF
  ULONG v14; // [rsp+34h] [rbp-35h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp-31h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TokenHandle = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  v7 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)EffectiveToken,
      ReturnLength);
  }
  else
  {
    v8 = TokenHandle;
    v9 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &v14);
    if ( v9 < 0 )
    {
      v11 = 125LL;
    }
    else
    {
      if ( !TokenInformation )
      {
        *a2 = NotAppContainerSidType;
LABEL_5:
        v7 = 0;
        goto LABEL_6;
      }
      v9 = NtQueryInformationToken(v8, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v14);
      if ( v9 < 0 )
      {
        v11 = 134LL;
      }
      else
      {
        v9 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
        if ( v9 < 0 )
        {
          v11 = 139LL;
        }
        else
        {
          v9 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
          if ( v9 >= 0 )
          {
            *a2 = AppContainerSidType;
            goto LABEL_5;
          }
          v11 = 147LL;
        }
      }
    }
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v11,
           (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           (const char *)(unsigned int)v9);
  }
LABEL_6:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v7;
}
