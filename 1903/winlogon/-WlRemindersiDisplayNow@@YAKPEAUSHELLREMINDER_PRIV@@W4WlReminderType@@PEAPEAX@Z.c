/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x1400343B4
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400339C4 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001EF88 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x14005E168 (WPP_SF_SS_ea_14005E168.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  __int64 v6; // r9
  _WORD *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  struct _STARTUPINFOW *v11; // [rsp+20h] [rbp-E0h]
  struct _PROCESS_INFORMATION v12; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v13; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v14[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v14, 0, 0x1248uLL);
  memset_0(&v13, 0, sizeof(v13));
  v6 = *(_QWORD *)(a1 + 16);
  memset(&v12, 0, sizeof(v12));
  if ( v6 && *(_QWORD *)(a1 + 24) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_1185f19f59883448ee7293712538b02a_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    v7 = *(_WORD **)(a1 + 80);
    if ( v7 && *v7 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d -u %ws",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2,
        *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2);
    }
    v13.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v13.cb = 104;
    v13.wShowWindow = 0;
    v8 = CUser::CreateProcessW(qword_1400B7DF0, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v14, 8, &v13, &v12, 0);
    v9 = v8;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_1185f19f59883448ee7293712538b02a_Traceguids, v8);
      }
    }
    else
    {
      CloseHandle(v12.hThread);
      if ( a3 )
        *a3 = v12.hProcess;
      else
        CloseHandle(v12.hProcess);
    }
    return v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_1185f19f59883448ee7293712538b02a_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    return 87LL;
  }
}
