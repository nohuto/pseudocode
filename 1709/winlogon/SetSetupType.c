/*
 * XREFs of SetSetupType @ 0x140072D1C
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140066ABC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400729D8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x140031870 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140031890 (OpenSetupKey.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall SetSetupType(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = a1;
  result = OpenSetupKey(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"SetupType", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
        v2);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
