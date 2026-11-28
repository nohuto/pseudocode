/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14005CEA0
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x14001FD30 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140056940 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400599E0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140059F90 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005A0A0 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B540 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400647BC (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1400080FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14005DB0C (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14005DEE4 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x14005E274 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x14005E4C0 (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *v9; // r13
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned __int16 *v16; // rax
  unsigned int v17; // ebx
  char v18; // al
  unsigned __int16 *v19; // rax
  unsigned __int16 v20; // cx
  int v21; // eax
  unsigned __int16 *String; // rax
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // rax
  unsigned __int16 v25; // cx
  unsigned int v26; // r13d
  unsigned __int16 v27; // cx
  unsigned __int16 *v28; // r12
  int SystemMetrics; // eax
  unsigned __int16 *v30; // r15
  _BYTE *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  size_t v35; // rbx
  unsigned int v36; // ebx
  int v37; // r12d
  int v38; // edx
  int v39; // r8d
  CSession *v40; // rcx
  HANDLE *v41; // r12
  unsigned __int16 *v43; // [rsp+48h] [rbp-110h]
  unsigned __int16 *v44; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v45; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v46; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int16 *v47; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v48; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v49[2]; // [rsp+80h] [rbp-D8h]
  __int128 v50; // [rsp+90h] [rbp-C8h]
  __int128 v51; // [rsp+A0h] [rbp-B8h]
  __int128 v52; // [rsp+B0h] [rbp-A8h]
  int v53; // [rsp+C0h] [rbp-98h]
  _OWORD v54[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v55; // [rsp+120h] [rbp-38h]

  v7 = 87;
  v8 = 0LL;
  LODWORD(v48) = 0;
  memset_0((char *)&v48 + 8, 0, 0x48uLL);
  LODWORD(v54[0]) = 0;
  memset_0((char *)v54 + 8, 0, 0x50uLL);
  v9 = 0LL;
  v45 = 0LL;
  v10 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  v43 = 0LL;
  v47 = 0LL;
  if ( !qword_140099CB8 )
    goto LABEL_110;
  if ( a1 > 5 )
  {
    switch ( a1 )
    {
      case 6:
        LODWORD(v48) = 80;
        *((_QWORD *)&v48 + 1) = L"Microsoft.CachedLogon";
        String = AllocAndLoadString(0x7FBu, (HANDLE *)qword_140099CB8);
        v23 = 2044;
LABEL_84:
        v49[0] = String;
        v44 = String;
        v10 = String;
        v8 = AllocAndLoadString(v23, (HANDLE *)qword_140099CB8);
        v49[1] = v8;
        v46 = v8;
        goto LABEL_85;
      case 7:
        if ( !a2 )
          goto LABEL_110;
        LODWORD(v48) = 80;
        *((_QWORD *)&v48 + 1) = L"Microsoft.SubscriberFailed";
        v10 = AllocAndLoadString(0x76Eu, (HANDLE *)qword_140099CB8);
        v49[0] = v10;
        v44 = v10;
        v49[1] = a2;
        goto LABEL_85;
      case 8:
        LODWORD(v48) = 80;
        *((_QWORD *)&v48 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v24 = AllocAndLoadString(0x801u, (HANDLE *)qword_140099CB8);
        v25 = 2048;
        break;
      case 9:
        LODWORD(v48) = 80;
        *((_QWORD *)&v48 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v24 = AllocAndLoadString(0x803u, (HANDLE *)qword_140099CB8);
        v25 = 2050;
        break;
      default:
        if ( (unsigned int)(a1 - 10) > 1 )
          goto LABEL_75;
        goto LABEL_44;
    }
LABEL_38:
    v49[0] = v24;
    v44 = v24;
    v10 = v24;
    v8 = AllocAndLoadString(v25, (HANDLE *)qword_140099CB8);
    v49[1] = v8;
    v46 = v8;
    v43 = AllocAndLoadString(0x7F8u, (HANDLE *)qword_140099CB8);
    *(_QWORD *)&v50 = v43;
    v47 = v43;
LABEL_85:
    *((_QWORD *)&v50 + 1) = L"shell32.dll,-48";
    HIDWORD(v52) = 2;
    LODWORD(v52) = 60000;
    goto LABEL_86;
  }
  if ( a1 == 5 )
  {
    LODWORD(v48) = 80;
    *((_QWORD *)&v48 + 1) = L"Microsoft.KerbCredentialsExpired";
    v24 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_140099CB8);
    v25 = 2042;
    goto LABEL_38;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      LODWORD(v48) = 80;
      *((_QWORD *)&v48 + 1) = L"Microsoft.NetDriveReconnectFailed";
      v10 = AllocAndLoadString(0x7D0u, (HANDLE *)qword_140099CB8);
      v49[0] = v10;
      v44 = v10;
      v8 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_140099CB8);
      v49[1] = v8;
      v46 = v8;
      *((_QWORD *)&v50 + 1) = L"shell32.dll,-11";
      HIDWORD(v52) = 2;
      LODWORD(v52) = 120000;
      *(_QWORD *)&v51 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_86;
    }
    if ( a1 != 2 )
    {
      if ( a1 != 3 )
      {
        if ( a1 == 4 )
        {
          if ( !a2 )
            goto LABEL_110;
          v11 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_140099CB8);
          v45 = v11;
          if ( v11 )
          {
            LODWORD(v48) = 80;
            *((_QWORD *)&v48 + 1) = L"Microsoft.LogonHoursWarning";
            v10 = AllocAndLoadString(0x7DFu, (HANDLE *)qword_140099CB8);
            v49[0] = v10;
            v44 = v10;
            *((_QWORD *)&v50 + 1) = L"shell32.dll,-220";
            HIDWORD(v52) = 2;
            v12 = -1LL;
            v13 = -1;
            if ( *((_DWORD *)a2 + 1) > 2u )
              v13 = 60000;
            LODWORD(v52) = v13;
            do
              ++v12;
            while ( v11[v12] );
            v14 = (unsigned int)(v12 + 12);
            v15 = v14;
            v16 = (unsigned __int16 *)WLAlloc(2 * v14);
            v8 = v16;
            v49[1] = v16;
            v46 = v16;
            if ( v16 )
            {
              StringCchPrintfW(v16, v15, v11, *((unsigned int *)a2 + 1));
LABEL_74:
              v9 = v45;
              goto LABEL_86;
            }
          }
          goto LABEL_12;
        }
LABEL_75:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_6aac7830253231070fbe4fe63236ddf0_Traceguids,
            a1);
        }
        goto LABEL_110;
      }
      if ( a2 )
        v17 = *(_DWORD *)a2;
      else
        v17 = 0;
      if ( a3 )
        v18 = *a3;
      else
        v18 = 0;
      LODWORD(v48) = 80;
      *((_QWORD *)&v48 + 1) = L"Microsoft.LogoffWarning";
      if ( v18 )
      {
        v19 = AllocAndLoadString(0x804u, (HANDLE *)qword_140099CB8);
      }
      else
      {
        v20 = 2045;
        if ( v17 != -1 )
          v20 = 2017;
        v19 = AllocAndLoadString(v20, (HANDLE *)qword_140099CB8);
      }
      v49[0] = v19;
      v44 = v19;
      v10 = v19;
      v49[1] = &word_140099CE0;
      *((_QWORD *)&v50 + 1) = L"shell32.dll,-48";
      HIDWORD(v52) = (v17 != -1) + 1;
      v21 = 120000;
      if ( v17 <= 0x258 )
        v21 = -1;
      LODWORD(v52) = v21;
LABEL_86:
      v36 = 0;
      if ( !v49[1] )
      {
        v7 = 14;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_6aac7830253231070fbe4fe63236ddf0_Traceguids);
        }
        goto LABEL_110;
      }
      v37 = a4;
      if ( a4 )
      {
        v36 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v48);
        v40 = WPP_GLOBAL_Control;
        goto LABEL_104;
      }
      v41 = &qword_14009A970[a1];
      if ( *v41 && WaitForSingleObject(*v41, 0) == 258 )
      {
        v40 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_103;
        }
        WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v38, v39, (unsigned int)*v41, (__int64)v49[0], (__int64)v49[1]);
      }
      else
      {
        if ( *v41 )
        {
          CloseHandle(*v41);
          *v41 = 0LL;
        }
        v54[0] = v48;
        v54[1] = *(_OWORD *)v49;
        v54[2] = v50;
        v54[3] = v51;
        v54[4] = v52;
        v36 = WlRemindersiDisplayNow(v54, (unsigned int)a1, &qword_14009A970[a1]);
      }
      v40 = WPP_GLOBAL_Control;
LABEL_103:
      v37 = 0;
LABEL_104:
      if ( v36
        && v40 != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v40 + 28) & 0x20) != 0
        && *((_BYTE *)v40 + 25) >= 2u )
      {
        WPP_SF_dSSl(*((_QWORD *)v40 + 2), v38, v39, v37, (__int64)v49[0], (__int64)v49[1], v36);
      }
      v7 = 0;
      goto LABEL_110;
    }
    LODWORD(v48) = 80;
    *((_QWORD *)&v48 + 1) = L"Microsoft.AuditingLogIsFull";
    String = AllocAndLoadString(0x7DDu, (HANDLE *)qword_140099CB8);
    v23 = 2014;
    goto LABEL_84;
  }
LABEL_44:
  if ( a4 || !a2 )
    goto LABEL_110;
  v26 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
  {
    if ( a1 == 10 )
      a1 = 12;
    v27 = 2009;
  }
  else if ( v26 )
  {
    v27 = 2011;
    if ( v26 == 1 )
      v27 = 2027;
  }
  else
  {
    v27 = 2012;
  }
  v28 = AllocAndLoadString(v27, (HANDLE *)qword_140099CB8);
  v45 = v28;
  if ( v28 )
  {
    if ( a1 )
    {
      v31 = a3;
      if ( !a3 )
        goto LABEL_13;
      if ( a1 == 12 )
      {
        v30 = 0LL;
      }
      else
      {
        v30 = AllocAndLoadString(0x805u, (HANDLE *)qword_140099CB8);
        v43 = v30;
        v47 = v30;
        v31 = a3;
      }
      v55 = v31;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(4096);
      v30 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, (HANDLE *)qword_140099CB8);
      v43 = v30;
      v47 = v30;
    }
    LODWORD(v48) = 80;
    *((_QWORD *)&v48 + 1) = L"Microsoft.PasswordExpiryWarning";
    v10 = AllocAndLoadString(0x7DAu, (HANDLE *)qword_140099CB8);
    v49[0] = v10;
    v44 = v10;
    *((_QWORD *)&v50 + 1) = L"shell32.dll,-194";
    HIDWORD(v52) = 1;
    LODWORD(v52) = 60000;
    v32 = -1LL;
    v33 = -1LL;
    do
      ++v33;
    while ( v28[v33] );
    v34 = (unsigned int)(v33 + 11);
    v53 = v34;
    if ( v30 )
    {
      do
        ++v32;
      while ( v30[v32] );
      v34 = (unsigned int)(v32 + v34);
      v53 = v34;
    }
    v35 = (unsigned int)v34;
    v8 = (unsigned __int16 *)WLAlloc(2 * v34);
    v49[1] = v8;
    v46 = v8;
    if ( !v8 )
    {
      v7 = 14;
      v9 = v45;
      goto LABEL_111;
    }
    if ( v26 - 2 > 0xFFFFFFFC )
      StringCchCopyW(v8, v35, (size_t *)v28);
    else
      StringCchPrintfW(v8, v35, v28, v26);
    if ( v30 )
      StringCchCatW(v49[1], v35, (char *)v30);
    goto LABEL_74;
  }
LABEL_12:
  v7 = 14;
LABEL_13:
  v9 = v45;
LABEL_110:
  v30 = v43;
LABEL_111:
  if ( v10 )
    UHHeapFree((LPVOID *)&v44);
  if ( v8 )
    UHHeapFree((LPVOID *)&v46);
  if ( v30 )
    UHHeapFree((LPVOID *)&v47);
  if ( v9 )
    UHHeapFree((LPVOID *)&v45);
  return v7;
}
