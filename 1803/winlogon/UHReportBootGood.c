/*
 * XREFs of UHReportBootGood @ 0x140060348
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

int UHReportBootGood()
{
  _WORD *v0; // rax
  _WORD *v1; // rdi
  HANDLE v2; // rax
  void *v3; // rdi
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+68h] [rbp+10h] BYREF
  DWORD ThreadId; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  ThreadId = 0;
  hKey = 0LL;
  Type = 0;
  cbData = 128;
  LODWORD(v0) = dword_140090358;
  if ( dword_140090358 == -1 )
  {
    LODWORD(v0) = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    0,
                    1u,
                    &hKey);
    if ( (_DWORD)v0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v0) = WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0xEu,
                        (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
                        (int)v0);
      }
      goto LABEL_13;
    }
    v0 = WLAlloc(2LL * cbData);
    v1 = v0;
    v5 = v0;
    if ( !v0 )
      goto LABEL_13;
    *v0 = 48;
    RegQueryValueExW(hKey, L"ReportBootOk", 0LL, &Type, (LPBYTE)v0, &cbData);
    dword_140090358 = 0;
    dword_140090358 = *v1 != 48;
    UHHeapFree(&v5);
    LODWORD(v0) = dword_140090358;
  }
  if ( (_DWORD)v0 == 1 )
  {
    v2 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)ReportBootGoodThread, 0LL, 4u, &ThreadId);
    v3 = v2;
    if ( v2 )
    {
      SetThreadPriority(v2, -2);
      ResumeThread(v3);
      LODWORD(v0) = CloseHandle(v3);
    }
    else
    {
      LODWORD(v0) = NotifyBootConfigStatus(1);
    }
  }
LABEL_13:
  if ( hKey )
    LODWORD(v0) = RegCloseKey(hKey);
  return (int)v0;
}
