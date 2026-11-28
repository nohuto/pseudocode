/*
 * XREFs of ?AllowSAS@@YAHXZ @ 0x1400526C0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140029E68 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 */

__int64 AllowSAS(void)
{
  unsigned int v0; // ebx
  RPC_STATUS v1; // eax
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  unsigned int v4; // r9d
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
    return 1;
  v1 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        v1);
    }
    return v0;
  }
  if ( Pid == GetCurrentProcessId() )
    return 1;
  ReturnLength = 4;
  Pid = CMachine::GetMachinePolicy(qword_140090F78, (const WCHAR *)L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
          v2);
      }
      goto LABEL_41;
    }
    ReturnLength = 4;
    v3 = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
          v3);
      }
      goto LABEL_36;
    }
    v4 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
        goto LABEL_18;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_14:
        if ( (v4 & 2) != 0 )
        {
          v4 = TokenInformation;
          if ( TokenInformation == NtCurrentPeb()->SessionId )
          {
            TokenInformation = 0;
            ReturnLength = 4;
            if ( NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength) < 0 )
            {
LABEL_36:
              CloseHandle(TokenHandle);
LABEL_41:
              RpcRevertToSelf();
              return v0;
            }
            if ( !TokenInformation )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xBu,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              goto LABEL_36;
            }
LABEL_18:
            v0 = 1;
            goto LABEL_36;
          }
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v6 = 12;
        }
        else
        {
          if ( v5 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 1) == 0 || *((_BYTE *)v5 + 25) < 4u )
            goto LABEL_36;
          v6 = 13;
        }
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, v4);
        goto LABEL_36;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        TokenInformation);
      v4 = Pid;
    }
    v5 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
  }
  return v0;
}
