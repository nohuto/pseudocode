/*
 * XREFs of ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140018D5C
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400599E0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140063320 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::GetPwdResetInfo(CUser *this, struct _FILETIME *a2, unsigned __int16 **a3)
{
  NTSTATUS v6; // ebx
  struct _FILETIME *v7; // rdi
  CSession *v8; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int16 *v14; // rax
  ULONG ReturnBufferLength; // [rsp+40h] [rbp-29h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-25h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+48h] [rbp-21h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-19h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp-11h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  LsaHandle = 0LL;
  AuthenticationPackage = 0;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  v6 = LsaConnectUntrusted(&LsaHandle);
  if ( v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 161LL;
    goto LABEL_18;
  }
  RtlInitString(&DestinationString, "CloudAP");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
  if ( v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 162LL;
    goto LABEL_18;
  }
  ProtocolSubmitBuffer[1] = *((_DWORD *)this + 32);
  ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
  ProtocolSubmitBuffer[0] = 11;
  v6 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         ProtocolSubmitBuffer,
         0xCu,
         &Buffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 163LL;
    goto LABEL_18;
  }
  v6 = ProtocolStatus;
  if ( ProtocolStatus < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 164LL;
LABEL_18:
    v11 = (unsigned int)v6;
LABEL_19:
    WPP_SF_D(*((_QWORD *)v8 + 2), v10, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v11);
    goto LABEL_9;
  }
  if ( ReturnBufferLength < 0xA )
  {
    v6 = -1073739509;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 165LL;
LABEL_36:
    v11 = 3221227787LL;
    goto LABEL_19;
  }
  v7 = (struct _FILETIME *)Buffer;
  if ( *((_WORD *)Buffer + 4) )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)Buffer + v12 + 4) );
    v13 = (unsigned int)(2 * v12 + 2);
    if ( v13 <= (unsigned __int64)ReturnBufferLength - 8 )
    {
      v14 = (unsigned __int16 *)WLAlloc(v13);
      *a3 = v14;
      if ( v14 )
      {
        memcpy_0(v14, &v7[1], v13);
        *a2 = *v7;
      }
      else
      {
        v6 = -1073741801;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 168LL;
          v11 = 3221225495LL;
          goto LABEL_19;
        }
      }
      goto LABEL_9;
    }
    v6 = -1073739509;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v10 = 167LL;
    goto LABEL_36;
  }
  v6 = -1073741811;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 166LL;
    v11 = 3221225485LL;
    goto LABEL_19;
  }
LABEL_9:
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return (unsigned int)v6;
}
