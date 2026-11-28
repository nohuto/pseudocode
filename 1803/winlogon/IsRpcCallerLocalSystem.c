/*
 * XREFs of IsRpcCallerLocalSystem @ 0x140062C78
 * Callers:
 *     WmsgRpcSecurityCallback @ 0x1400635E0 (WmsgRpcSecurityCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_s @ 0x14001C038 (WPP_SF_s_ea_14001C038.c)
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // edi
  RPC_STATUS IsClientLocal; // eax
  CMachine *v2; // rcx
  unsigned __int16 v3; // dx
  const char *v4; // r9
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 12;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_f9be4a30e7d533fe2713472534fe0b5c_Traceguids, IsClientLocal);
    }
  }
  else if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( IsClientLocal )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 14;
        goto LABEL_6;
      }
    }
    else
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_14007ED88, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = "TRUE";
          if ( !IsMember )
            v4 = "FALSE";
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_f9be4a30e7d533fe2713472534fe0b5c_Traceguids,
            v4);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_f9be4a30e7d533fe2713472534fe0b5c_Traceguids);
        }
        IsMember = 0;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_f9be4a30e7d533fe2713472534fe0b5c_Traceguids);
  }
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_f9be4a30e7d533fe2713472534fe0b5c_Traceguids);
  }
  return IsMember;
}
