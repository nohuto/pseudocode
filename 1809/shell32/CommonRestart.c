/*
 * XREFs of CommonRestart @ 0x18022A244
 * Callers:
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x180229FD0 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     RestartDialogEx @ 0x18022A4B0 (RestartDialogEx.c)
 * Callees:
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x18052B268 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 */

__int64 __fastcall CommonRestart(__int64 a1, DWORD a2)
{
  __int64 v2; // rbx
  unsigned int v4; // esi
  int v5; // edi
  BOOLEAN v6; // al
  unsigned int v7; // r14d
  const unsigned __int16 *v8; // rcx
  unsigned int v9; // edi
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v4 = a1;
  v5 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v6 = IsPwrShutdownAllowed();
    a1 = 8LL;
    if ( v6 )
      v5 = 8;
  }
  v7 = SetPrivilegeAttribute((const unsigned __int16 *)a1, 2u, &v11);
  if ( v4 != 1 )
  {
LABEL_8:
    if ( v4 > 2 )
      goto LABEL_11;
    goto LABEL_9;
  }
  if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
  {
    v5 |= 0x400000u;
    NtPowerInformation(SetShutdownSelectedTime, 0LL, 0, 0LL, 0);
    goto LABEL_8;
  }
LABEL_9:
  if ( GetKeyState(17) < 0 )
    v5 |= 4u;
LABEL_11:
  v9 = ExitWindowsEx(v4 | v5, a2);
  if ( v7 )
  {
    if ( !v9 )
    {
      LOBYTE(v2) = v4 != 1;
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)(v2 + 33282), (LPCWSTR)((v4 != 1) + 33280LL), 0x10u);
    }
  }
  else
  {
    SetPrivilegeAttribute(v8, v11, 0LL);
  }
  return v9;
}
