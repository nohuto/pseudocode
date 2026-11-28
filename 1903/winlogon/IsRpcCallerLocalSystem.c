/*
 * XREFs of IsRpcCallerLocalSystem @ 0x14002FCF0
 * Callers:
 *     WmsgRpcSecurityCallback @ 0x14002FCD0 (WmsgRpcSecurityCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_s @ 0x140066904 (WPP_SF_s_ea_140066904.c)
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // edi
  unsigned __int32 IsClientLocal; // eax
  const char *v2; // r9
  CMachine *v3; // rcx
  __int64 v4; // rdx
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 12LL;
    goto LABEL_15;
  }
  if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( !IsClientLocal )
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_140093528, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v2 = "TRUE";
          if ( !IsMember )
            v2 = "FALSE";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids, v2);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids);
        }
        IsMember = 0;
      }
      goto LABEL_29;
    }
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 14LL;
LABEL_15:
    WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids, IsClientLocal);
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids);
  }
LABEL_29:
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids);
  }
  return IsMember;
}
