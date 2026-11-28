/*
 * XREFs of ResilientSetThreadDesktop @ 0x14000642C
 * Callers:
 *     CreatePrimaryTerminal @ 0x140008814 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall ResilientSetThreadDesktop(HDESK hDesktop)
{
  DWORD LastError; // edi
  DWORD v4; // ebx

  if ( SetThreadDesktop(hDesktop) )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids, LastError);
      }
      if ( v4 >= 0x3E8 )
        break;
      v4 += 100;
      Sleep(v4);
      if ( SetThreadDesktop(hDesktop) )
        return 0;
    }
  }
  return LastError;
}
