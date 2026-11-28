/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14002BCCC
 * Callers:
 *     ?WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004710 (-WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001CB40 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022FE0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024310 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024720 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028710 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140044CA4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x140045730 (-RestoreConnections@@YAKPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x14000A940 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14002CB1C (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14002CEF4 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x14002D27C (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x14002D4C8 (WPP_SF_qSS.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *String; // rsi
  unsigned __int16 *v10; // rax
  unsigned int v11; // ecx
  unsigned __int16 *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  unsigned int v18; // ebx
  char v19; // al
  unsigned __int16 *v20; // rax
  unsigned int v21; // ecx
  int v22; // eax
  unsigned __int16 *v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // r13d
  unsigned int v26; // ecx
  unsigned __int16 *v27; // r15
  int SystemMetrics; // eax
  unsigned __int16 *v29; // r12
  _BYTE *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  int v35; // r12d
  int v36; // edx
  unsigned int v37; // ebx
  int v38; // r8d
  CMachine *v39; // rcx
  HANDLE *v40; // r12
  unsigned __int16 *v42; // [rsp+48h] [rbp-110h] BYREF
  unsigned __int16 *v43; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v44; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v45; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v46; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v47[2]; // [rsp+80h] [rbp-D8h]
  __int128 v48; // [rsp+90h] [rbp-C8h]
  __int128 v49; // [rsp+A0h] [rbp-B8h]
  __int128 v50; // [rsp+B0h] [rbp-A8h]
  unsigned __int16 *v51; // [rsp+C0h] [rbp-98h]
  int v52; // [rsp+C8h] [rbp-90h]
  _OWORD v53[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v54; // [rsp+120h] [rbp-38h]

  v7 = 87;
  memset_0(&v46, 0, 0x50uLL);
  v8 = 0LL;
  LODWORD(v53[0]) = 0;
  memset_0((char *)v53 + 8, 0, 0x50uLL);
  v42 = 0LL;
  String = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  v45 = 0LL;
  if ( !qword_140090F88 )
    goto LABEL_111;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v46) = 80;
          *((_QWORD *)&v46 + 1) = L"Microsoft.SubscriberFailed";
          String = AllocAndLoadString(0x76Eu, qword_140090F88);
          v47[0] = String;
          v43 = String;
          v47[1] = a2;
          goto LABEL_86;
        }
        goto LABEL_111;
      case 8:
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v10 = AllocAndLoadString(0x801u, qword_140090F88);
        v11 = 2048;
        goto LABEL_11;
      case 9:
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v10 = AllocAndLoadString(0x803u, qword_140090F88);
        v11 = 2050;
        goto LABEL_11;
    }
    if ( a1 > 11 )
    {
      if ( a1 == 13 )
      {
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.NTLMDisabledWarning";
        String = AllocAndLoadString(0x807u, qword_140090F88);
        v47[0] = String;
        v43 = String;
        v12 = AllocAndLoadString(0x808u, qword_140090F88);
        v13 = 2054;
        goto LABEL_12;
      }
      goto LABEL_78;
    }
  }
  else
  {
    if ( a1 == 6 )
    {
      LODWORD(v46) = 80;
      *((_QWORD *)&v46 + 1) = L"Microsoft.CachedLogon";
      v23 = AllocAndLoadString(0x7FBu, qword_140090F88);
      v24 = 2044;
      goto LABEL_38;
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.NetDriveReconnectFailed";
        String = AllocAndLoadString(0x7D0u, qword_140090F88);
        v47[0] = String;
        v43 = String;
        v8 = AllocAndLoadString(0x7D1u, qword_140090F88);
        v47[1] = v8;
        v44 = v8;
        *((_QWORD *)&v48 + 1) = L"shell32.dll,-11";
        HIDWORD(v50) = 2;
        LODWORD(v50) = 120000;
        *(_QWORD *)&v49 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
        goto LABEL_87;
      }
      if ( a1 != 2 )
      {
        if ( a1 != 3 )
        {
          if ( a1 != 4 )
          {
            if ( a1 == 5 )
            {
              LODWORD(v46) = 80;
              *((_QWORD *)&v46 + 1) = L"Microsoft.KerbCredentialsExpired";
              v10 = AllocAndLoadString(0x7F9u, qword_140090F88);
              v11 = 2042;
LABEL_11:
              v47[0] = v10;
              v43 = v10;
              String = v10;
              v12 = AllocAndLoadString(v11, qword_140090F88);
              v13 = 2040;
LABEL_12:
              v47[1] = v12;
              v44 = v12;
              v8 = v12;
              v51 = AllocAndLoadString(v13, qword_140090F88);
              *(_QWORD *)&v48 = v51;
              v45 = v51;
LABEL_86:
              *((_QWORD *)&v48 + 1) = L"shell32.dll,-48";
              HIDWORD(v50) = 2;
              LODWORD(v50) = 60000;
              goto LABEL_87;
            }
LABEL_78:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x10u,
                (__int64)&WPP_9c5b5c35547f378fdfc4080f17056c2a_Traceguids,
                a1);
            }
            goto LABEL_111;
          }
          if ( a2 )
          {
            v42 = AllocAndLoadString(*(_DWORD *)a2, qword_140090F88);
            if ( v42 )
            {
              LODWORD(v46) = 80;
              *((_QWORD *)&v46 + 1) = L"Microsoft.LogonHoursWarning";
              String = AllocAndLoadString(0x7DFu, qword_140090F88);
              v47[0] = String;
              v43 = String;
              *((_QWORD *)&v48 + 1) = L"shell32.dll,-220";
              HIDWORD(v50) = 2;
              v14 = -1LL;
              v15 = -1;
              if ( *((_DWORD *)a2 + 1) > 2u )
                v15 = 60000;
              LODWORD(v50) = v15;
              do
                ++v14;
              while ( v42[v14] );
              v16 = (unsigned int)(v14 + 12);
              v17 = (unsigned int)v16;
              v8 = (unsigned __int16 *)WLAlloc(2 * v16);
              v47[1] = v8;
              v44 = v8;
              if ( v8 )
              {
                StringCchPrintfW(v8, v17, v42, *((unsigned int *)a2 + 1));
                goto LABEL_87;
              }
              v7 = 14;
            }
            else
            {
              v7 = 14;
            }
          }
LABEL_111:
          v27 = v42;
          goto LABEL_112;
        }
        if ( a2 )
          v18 = *(_DWORD *)a2;
        else
          v18 = 0;
        if ( a3 )
          v19 = *a3;
        else
          v19 = 0;
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.LogoffWarning";
        if ( v19 )
        {
          v20 = AllocAndLoadString(0x804u, qword_140090F88);
        }
        else
        {
          v21 = 2045;
          if ( v18 != -1 )
            v21 = 2017;
          v20 = AllocAndLoadString(v21, qword_140090F88);
        }
        v47[0] = v20;
        v43 = v20;
        String = v20;
        v47[1] = &word_140090FB0;
        *((_QWORD *)&v48 + 1) = L"shell32.dll,-48";
        HIDWORD(v50) = (v18 != -1) + 1;
        v22 = 120000;
        if ( v18 <= 0x258 )
          v22 = -1;
        LODWORD(v50) = v22;
LABEL_87:
        if ( !v47[1] )
        {
          v7 = 14;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_9c5b5c35547f378fdfc4080f17056c2a_Traceguids);
          }
          goto LABEL_111;
        }
        v35 = a4;
        if ( a4 )
        {
          v37 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v46);
          v39 = WPP_GLOBAL_Control;
          goto LABEL_105;
        }
        v40 = (HANDLE *)((char *)&unk_140090C70 + 8 * a1);
        if ( *v40 && WaitForSingleObject(*v40, 0) == 258 )
        {
          v37 = 0;
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_104;
          }
          WPP_SF_qSS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v36,
            v38,
            (unsigned int)*v40,
            (__int64)v47[0],
            (__int64)v47[1]);
        }
        else
        {
          if ( *v40 )
          {
            CloseHandle(*v40);
            *v40 = 0LL;
          }
          v53[0] = v46;
          v53[1] = *(_OWORD *)v47;
          v53[2] = v48;
          v53[3] = v49;
          v53[4] = v50;
          v37 = WlRemindersiDisplayNow(v53, (unsigned int)a1, (char *)&unk_140090C70 + 8 * a1);
        }
        v39 = WPP_GLOBAL_Control;
LABEL_104:
        v35 = 0;
LABEL_105:
        if ( v37
          && v39 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v39 + 28) & 0x20) != 0
          && *((_BYTE *)v39 + 25) >= 2u )
        {
          WPP_SF_dSSl(*((_QWORD *)v39 + 2), v36, v38, v35, (__int64)v47[0], (__int64)v47[1], v37);
        }
        v7 = 0;
        goto LABEL_111;
      }
      LODWORD(v46) = 80;
      *((_QWORD *)&v46 + 1) = L"Microsoft.AuditingLogIsFull";
      v23 = AllocAndLoadString(0x7DDu, qword_140090F88);
      v24 = 2014;
LABEL_38:
      v47[0] = v23;
      v43 = v23;
      String = v23;
      v8 = AllocAndLoadString(v24, qword_140090F88);
      v47[1] = v8;
      v44 = v8;
      goto LABEL_86;
    }
  }
  if ( a4 || !a2 )
    goto LABEL_111;
  v25 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
  {
    if ( a1 == 10 )
      a1 = 12;
    v26 = 2009;
  }
  else if ( v25 )
  {
    v26 = 2011;
    if ( v25 == 1 )
      v26 = 2027;
  }
  else
  {
    v26 = 2012;
  }
  v27 = AllocAndLoadString(v26, qword_140090F88);
  v42 = v27;
  if ( !v27 )
    goto LABEL_58;
  if ( !a1 )
  {
    SystemMetrics = GetSystemMetrics(4096);
    v29 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, qword_140090F88);
    v51 = v29;
    v45 = v29;
    goto LABEL_67;
  }
  v30 = a3;
  if ( a3 )
  {
    if ( a1 == 12 )
    {
      v29 = v51;
    }
    else
    {
      v29 = AllocAndLoadString(0x805u, qword_140090F88);
      v51 = v29;
      v45 = v29;
      v30 = a3;
    }
    v54 = v30;
LABEL_67:
    LODWORD(v46) = 80;
    *((_QWORD *)&v46 + 1) = L"Microsoft.PasswordExpiryWarning";
    String = AllocAndLoadString(0x7DAu, qword_140090F88);
    v47[0] = String;
    v43 = String;
    *((_QWORD *)&v48 + 1) = L"shell32.dll,-194";
    HIDWORD(v50) = 1;
    LODWORD(v50) = 60000;
    v31 = -1LL;
    v32 = -1LL;
    do
      ++v32;
    while ( v27[v32] );
    v33 = (unsigned int)(v32 + 11);
    v52 = v33;
    if ( v29 )
    {
      do
        ++v31;
      while ( v29[v31] );
      v33 = (unsigned int)(v31 + v33);
      v52 = v33;
    }
    v34 = (unsigned int)v33;
    v8 = (unsigned __int16 *)WLAlloc(2 * v33);
    v47[1] = v8;
    v44 = v8;
    if ( v8 )
    {
      if ( v25 - 2 > 0xFFFFFFFC )
        StringCchCopyW(v8, (unsigned int)v34, (size_t *)v27);
      else
        StringCchPrintfW(v8, (unsigned int)v34, v27, v25);
      if ( v29 )
        StringCchCatW(v47[1], v34, (size_t *)v29);
      goto LABEL_87;
    }
LABEL_58:
    v7 = 14;
  }
LABEL_112:
  if ( String )
    UHHeapFree(&v43);
  if ( v8 )
    UHHeapFree(&v44);
  if ( v51 )
    UHHeapFree(&v45);
  if ( v27 )
    UHHeapFree(&v42);
  return v7;
}
