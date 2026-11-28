/*
 * XREFs of sub_180255E24 @ 0x180255E24
 * Callers:
 *     sub_180255B60 @ 0x180255B60 (sub_180255B60.c)
 *     RestartDialogEx @ 0x180256090 (RestartDialogEx.c)
 * Callees:
 *     sub_180557BE0 @ 0x180557BE0 (sub_180557BE0.c)
 */

__int64 __fastcall sub_180255E24(__int64 a1, DWORD a2)
{
  __int64 v2; // rbx
  unsigned int v4; // esi
  int v5; // edi
  BOOLEAN v6; // al
  int v7; // r14d
  __int64 v8; // rcx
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
  v7 = sub_180557BE0(a1, 2LL, &v11);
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
      ShellMessageBoxWrapW(hInstance, 0LL, v2 + 33282, (v4 != 1) + 33280LL, 16);
    }
  }
  else
  {
    sub_180557BE0(v8, v11, 0LL);
  }
  return v9;
}
