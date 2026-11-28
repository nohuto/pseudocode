/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140043BB0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetElevatedToken@CUser@@AEAAKXZ @ 0x140045CB4 (-SetElevatedToken@CUser@@AEAAKXZ.c)
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x140045DB0 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 *     DuplicateSID @ 0x14005E954 (DuplicateSID.c)
 */

__int64 __fastcall CUser::InitializeLogonData(
        CUser *this,
        PSID SourceSid,
        struct _LUID a3,
        void *a4,
        struct _MSV1_0_INTERACTIVE_PROFILE *a5,
        int a6,
        const struct _FILETIME *a7,
        struct _QUOTA_LIMITS *a8)
{
  PSID *v12; // r14
  int InformationToken; // eax
  ULONG IsAdminFlag; // edi
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  ULONG dwBytes[9]; // [rsp+34h] [rbp-24h] BYREF

  dwBytes[0] = 0;
  v12 = 0LL;
  *(_QWORD *)&dwBytes[1] = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken == -1073741789 )
  {
    v12 = (PSID *)HeapAlloc(*((HANDLE *)this + 1), 8u, dwBytes[0]);
    *(_QWORD *)&dwBytes[1] = v12;
    if ( !v12 )
    {
      IsAdminFlag = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      }
      goto LABEL_35;
    }
    v17 = NtQueryInformationToken(a4, TokenUser, v12, dwBytes[0], dwBytes);
    if ( v17 >= 0 )
    {
      v18 = DuplicateSID(*v12);
      *((_QWORD *)this + 20) = v18;
      if ( v18 )
      {
        *((_QWORD *)this + 17) = a4;
        IsAdminFlag = CUser::SetIsAdminFlag(this);
        if ( IsAdminFlag )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 15;
            goto LABEL_9;
          }
          goto LABEL_35;
        }
        IsAdminFlag = CUser::SetElevatedToken(this);
        if ( IsAdminFlag )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 16;
            goto LABEL_9;
          }
          goto LABEL_35;
        }
        v19 = DuplicateSID(SourceSid);
        *((_QWORD *)this + 15) = v19;
        if ( v19 )
        {
          *((struct _LUID *)this + 16) = a3;
          *((_QWORD *)this + 29) = a5;
          *((_DWORD *)this + 60) = a6;
          *(struct _FILETIME *)((char *)this + 244) = *a7;
          if ( a8 )
            *(struct _QUOTA_LIMITS *)((char *)this + 168) = *a8;
          goto LABEL_35;
        }
      }
      IsAdminFlag = 14;
      goto LABEL_35;
    }
    IsAdminFlag = RtlNtStatusToDosError(v17);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 14;
      goto LABEL_9;
    }
  }
  else
  {
    if ( InformationToken >= 0 )
      IsAdminFlag = 13;
    else
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 12;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, IsAdminFlag);
    }
  }
LABEL_35:
  if ( v12 )
    HeapFree(*((HANDLE *)this + 1), 0, v12);
  if ( IsAdminFlag )
    *((_QWORD *)this + 17) = 0LL;
  return IsAdminFlag;
}
