/*
 * XREFs of CreateSecurityDescriptor @ 0x14005E4E0
 * Callers:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000F660 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003FBF4 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z @ 0x14004EE28 (-CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140060AB0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140060FDC (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     SetUserDesktopSecurity @ 0x1400618E0 (SetUserDesktopSecurity.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?CreateAccessAllowedAce@@YAPEAXPEAXKEE@Z @ 0x14005E350 (-CreateAccessAllowedAce@@YAPEAXPEAXKEE@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  NTSTATUS v3; // r14d
  ACL *v4; // r12
  void *v5; // rdi
  _QWORD *v6; // rdx
  __int64 v7; // r8
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r15d
  __int64 i; // rsi
  _WORD *AccessAllowedAce; // rax
  ULONG v13; // r15d
  ACL *v14; // rax
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  void *v17; // rax
  __int64 j; // rbx
  DWORD v19; // eax
  ACL *v21; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v23; // [rsp+A0h] [rbp+18h] BYREF
  void *v24; // [rsp+A8h] [rbp+20h] BYREF

  v3 = -1073741801;
  v23 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = WLAlloc(8LL * a2);
  v23 = v6;
  if ( v6 )
  {
    v10 = 0;
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      AccessAllowedAce = CreateAccessAllowedAce(
                           *(PSID *)(a1 + 16LL * (unsigned int)i),
                           *(_DWORD *)(a1 + 16LL * (unsigned int)i + 8),
                           v7,
                           *(_BYTE *)(a1 + 16LL * (unsigned int)i + 12));
      v6 = v23;
      v23[i] = AccessAllowedAce;
      if ( !AccessAllowedAce )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 11;
          goto LABEL_6;
        }
        goto LABEL_40;
      }
      v10 += (unsigned __int16)AccessAllowedAce[1];
    }
    v13 = v10 + 8;
    v14 = (ACL *)WLAlloc(v13);
    v4 = v14;
    v21 = v14;
    if ( v14 )
    {
      RtlCreateAcl(v14, v13, 2u);
      v15 = 0LL;
      v16 = v23;
      while ( (unsigned int)v15 < a2 )
      {
        v3 = RtlAddAce(v4, 2u, 0, (PVOID)v16[v15], *(unsigned __int16 *)(v16[v15] + 2LL));
        if ( v3 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              (__int64)&WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids,
              v3);
          }
          goto LABEL_39;
        }
        v15 = (unsigned int)(v15 + 1);
      }
      v17 = WLAlloc(0x28uLL);
      v5 = v17;
      v24 = v17;
      if ( v17 )
      {
        RtlCreateSecurityDescriptor(v17, 1u);
        v3 = RtlSetDaclSecurityDescriptor(v5, 1u, v4, 0);
        if ( v3 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids,
              v3);
          }
          UHHeapFree(&v24);
          v5 = v24;
        }
      }
      else
      {
        v3 = -1073741801;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 14;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 12;
        goto LABEL_6;
      }
    }
    goto LABEL_39;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 10;
LABEL_6:
    WPP_SF_(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids);
LABEL_39:
    v6 = v23;
  }
LABEL_40:
  if ( v6 )
  {
    for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
    {
      if ( v6[j] )
      {
        v24 = (void *)v6[j];
        UHHeapFree(&v24);
        v6 = v23;
      }
    }
    UHHeapFree(&v23);
  }
  if ( !v5 )
  {
    if ( v4 )
      UHHeapFree(&v21);
    v19 = RtlNtStatusToDosError(v3);
    SetLastError(v19);
  }
  return v5;
}
