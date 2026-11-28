/*
 * XREFs of DeleteSecurityDescriptor @ 0x140025960
 * Callers:
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x140024E30 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140031760 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     SetUserDesktopSecurity @ 0x140031A7C (SetUserDesktopSecurity.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140031CD0 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140032278 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(LPVOID lpMem)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax
  BOOLEAN DaclPresent; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+40h] [rbp+18h] BYREF
  PACL Dacl; // [rsp+48h] [rbp+20h] BYREF

  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        (unsigned int)DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent && Dacl )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Dacl);
    Dacl = 0LL;
  }
  v4 = GetProcessHeap();
  HeapFree(v4, 0, lpMem);
  return 1LL;
}
