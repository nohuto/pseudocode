/*
 * XREFs of UHReportBootGood @ 0x1400272CC
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023780 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

int UHReportBootGood()
{
  BYTE *v0; // rax
  SIZE_T v1; // rbx
  HANDLE ProcessHeap; // rax
  BYTE *v3; // rbx
  HANDLE v4; // rax
  HANDLE v5; // rax
  void *v6; // rbx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+58h] [rbp+10h] BYREF
  DWORD ThreadId; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  ThreadId = 0;
  hKey = 0LL;
  Type = 0;
  cbData = 128;
  LODWORD(v0) = dword_1400975D8;
  if ( dword_1400975D8 != -1 )
  {
LABEL_5:
    if ( (_DWORD)v0 == 1 )
    {
      v5 = CreateThread(0LL, 0LL, ReportBootGoodThread, 0LL, 4u, &ThreadId);
      v6 = v5;
      if ( v5 )
      {
        SetThreadPriority(v5, -2);
        ResumeThread(v6);
        LODWORD(v0) = CloseHandle(v6);
      }
      else
      {
        LODWORD(v0) = NotifyBootConfigStatus(1);
      }
    }
    goto LABEL_13;
  }
  LODWORD(v0) = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  1u,
                  &hKey);
  if ( !(_DWORD)v0 )
  {
    v1 = 2LL * cbData;
    ProcessHeap = GetProcessHeap();
    v0 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v1);
    v3 = v0;
    if ( !v0 )
      goto LABEL_13;
    *(_WORD *)v0 = 48;
    RegQueryValueExW(hKey, L"ReportBootOk", 0LL, &Type, v0, &cbData);
    dword_1400975D8 = 0;
    dword_1400975D8 = *(_WORD *)v3 != 48;
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v3);
    LODWORD(v0) = dword_1400975D8;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LODWORD(v0) = WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    14LL,
                    &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
                    (unsigned int)v0);
  }
LABEL_13:
  if ( hKey )
    LODWORD(v0) = RegCloseKey(hKey);
  return (int)v0;
}
