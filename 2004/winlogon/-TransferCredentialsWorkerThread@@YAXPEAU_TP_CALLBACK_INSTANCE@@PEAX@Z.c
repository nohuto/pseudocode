/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400049B0
 * Callers:
 *     <none>
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140013604 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001383C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  unsigned int NegotiatePackage; // eax
  NTSTATUS v4; // eax
  void *v5; // rcx
  CSession *v6; // rcx
  __int64 v7; // rdx
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v13; // [rsp+60h] [rbp+17h] BYREF
  int ProtocolSubmitBuffer; // [rsp+68h] [rbp+1Fh] BYREF
  _LUID DestinationLuid[2]; // [rsp+6Ch] [rbp+23h] BYREF
  int v16; // [rsp+7Ch] [rbp+33h]

  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  v13 = a2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v7 = 15LL;
LABEL_22:
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, NegotiatePackage);
    goto LABEL_9;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v7 = 16LL;
    goto LABEL_22;
  }
  ProtocolSubmitBuffer = 1026;
  v16 = 4;
  *(_OWORD *)&DestinationLuid[0].LowPart = 0LL;
  RtlCopyLuid(DestinationLuid, a2);
  DestinationLuid[1] = (_LUID)*((_QWORD *)qword_1400C7FB0 + 16);
  v4 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         &ProtocolSubmitBuffer,
         0x18u,
         &ProtocolReturnBuffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v4 < 0 || ProtocolStatus < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17LL,
        &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
        (unsigned int)v4,
        ProtocolStatus);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
LABEL_9:
  v5 = (void *)a2[1];
  if ( v5 )
    NtClose(v5);
  UHHeapFree(&v13);
}
