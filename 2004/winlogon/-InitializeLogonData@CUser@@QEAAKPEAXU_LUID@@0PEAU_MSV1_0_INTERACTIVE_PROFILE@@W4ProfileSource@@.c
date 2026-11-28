/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001DF90
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x14001D600 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 *     ?SetElevatedToken@CUser@@AEAAKXZ @ 0x14001E38C (-SetElevatedToken@CUser@@AEAAKXZ.c)
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14001E444 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::InitializeLogonData(
        __int64 a1,
        void *a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        int a6,
        _DWORD *a7,
        _OWORD *a8)
{
  PSID *v11; // r14
  int InformationToken; // eax
  int v13; // eax
  PSID v14; // r12
  ULONG v15; // r13d
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  void *v18; // rdi
  unsigned int IsAdminFlag; // edi
  ULONG v20; // r15d
  HANDLE v21; // rax
  void *v22; // rax
  void *v23; // rdi
  CSession *v24; // rcx
  __int64 v25; // rdx
  ULONG dwBytes[3]; // [rsp+34h] [rbp-34h] BYREF

  memset(dwBytes, 0, sizeof(dwBytes));
  v11 = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken == -1073741789 )
  {
    v11 = (PSID *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, dwBytes[0]);
    *(_QWORD *)&dwBytes[1] = v11;
    if ( !v11 )
    {
      IsAdminFlag = 14;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
      }
      goto LABEL_44;
    }
    v13 = NtQueryInformationToken(a4, TokenUser, v11, dwBytes[0], dwBytes);
    if ( v13 < 0 )
    {
      IsAdminFlag = RtlNtStatusToDosError(v13);
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 18LL;
        goto LABEL_19;
      }
    }
    else
    {
      v14 = *v11;
      v15 = RtlLengthSid(*v11);
      ProcessHeap = GetProcessHeap();
      v17 = HeapAlloc(ProcessHeap, 8u, v15);
      v18 = v17;
      if ( v17 )
        RtlCopySid(v15, v17, v14);
      *(_QWORD *)(a1 + 160) = v18;
      if ( !v18 )
        goto LABEL_35;
      *(_QWORD *)(a1 + 136) = a4;
      IsAdminFlag = CUser::SetIsAdminFlag((CUser *)a1);
      if ( IsAdminFlag )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 19LL;
          goto LABEL_19;
        }
        goto LABEL_44;
      }
      IsAdminFlag = CUser::SetElevatedToken((CUser *)a1);
      if ( IsAdminFlag )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 20LL;
          goto LABEL_19;
        }
        goto LABEL_44;
      }
      v20 = RtlLengthSid(a2);
      v21 = GetProcessHeap();
      v22 = HeapAlloc(v21, 8u, v20);
      v23 = v22;
      if ( v22 )
        RtlCopySid(v20, v22, a2);
      *(_QWORD *)(a1 + 120) = v23;
      if ( !v23 )
      {
LABEL_35:
        IsAdminFlag = 14;
        goto LABEL_44;
      }
      *(_QWORD *)(a1 + 128) = a3;
      *(_QWORD *)(a1 + 232) = a5;
      *(_DWORD *)(a1 + 240) = a6;
      *(_DWORD *)(a1 + 244) = *a7;
      *(_DWORD *)(a1 + 248) = a7[1];
      if ( a8 )
      {
        *(_OWORD *)(a1 + 168) = *a8;
        *(_OWORD *)(a1 + 184) = a8[1];
        *(_OWORD *)(a1 + 200) = a8[2];
      }
      IsAdminFlag = CUser::UpdateUserNames((HANDLE *)a1);
      if ( IsAdminFlag )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 21LL;
LABEL_19:
          WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, IsAdminFlag);
        }
      }
    }
  }
  else
  {
    if ( InformationToken >= 0 )
      IsAdminFlag = 13;
    else
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 16LL;
      goto LABEL_19;
    }
  }
LABEL_44:
  if ( v11 )
    HeapFree(*(HANDLE *)(a1 + 8), 0, v11);
  if ( IsAdminFlag )
    *(_QWORD *)(a1 + 136) = 0LL;
  return IsAdminFlag;
}
