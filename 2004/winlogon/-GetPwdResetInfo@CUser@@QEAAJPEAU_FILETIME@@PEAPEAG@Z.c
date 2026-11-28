/*
 * XREFs of ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14007F9C4
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140036318 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140072CA0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140073280 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14007EA1C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::GetPwdResetInfo(CUser *this, struct _FILETIME *a2, unsigned __int16 **a3)
{
  NTSTATUS v6; // ebx
  CSession *v7; // rax
  unsigned __int16 v8; // dx
  int v9; // r9d
  struct _FILETIME *v10; // rdi
  __int64 v11; // rax
  SIZE_T v12; // r14
  unsigned __int16 *v13; // rax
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
  if ( v6 >= 0 )
  {
    RtlInitString(&DestinationString, "CloudAP");
    v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v6 >= 0 )
    {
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
      if ( v6 >= 0 )
      {
        v6 = ProtocolStatus;
        if ( ProtocolStatus >= 0 )
        {
          if ( ReturnBufferLength >= 0xA )
          {
            v10 = (struct _FILETIME *)Buffer;
            if ( !*((_WORD *)Buffer + 4) )
            {
              v6 = -1073741811;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 180;
                v9 = -1073741811;
                goto LABEL_7;
              }
              goto LABEL_47;
            }
            v11 = -1LL;
            do
              ++v11;
            while ( *((_WORD *)Buffer + v11 + 4) );
            v12 = (unsigned int)(2 * v11 + 2);
            if ( v12 <= (unsigned __int64)ReturnBufferLength - 8 )
            {
              v13 = (unsigned __int16 *)WLAlloc(v12);
              *a3 = v13;
              if ( v13 )
              {
                memcpy_0(v13, &v10[1], v12);
                *a2 = *v10;
              }
              else
              {
                v6 = -1073741801;
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v8 = 182;
                  v9 = -1073741801;
                  goto LABEL_7;
                }
              }
              goto LABEL_47;
            }
            v6 = -1073739509;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 181;
          }
          else
          {
            v6 = -1073739509;
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 179;
          }
          v9 = -1073739509;
          goto LABEL_7;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 178;
          goto LABEL_6;
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 177;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 176;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 175;
LABEL_6:
      v9 = v6;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v9);
    }
  }
LABEL_47:
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return (unsigned int)v6;
}
