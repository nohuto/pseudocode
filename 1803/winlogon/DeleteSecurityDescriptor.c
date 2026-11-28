/*
 * XREFs of DeleteSecurityDescriptor @ 0x14005E8CC
 * Callers:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000F660 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003FBF4 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z @ 0x14004EE28 (-CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140060AB0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140060FDC (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     SetUserDesktopSecurity @ 0x1400618E0 (SetUserDesktopSecurity.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(void *a1)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  void *v3; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN v4; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN v5; // [rsp+40h] [rbp+18h] BYREF
  PACL v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(a1, &v4, &v6, &v5);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids,
        DaclSecurityDescriptor);
    }
  }
  else if ( v4 && v6 )
  {
    UHHeapFree(&v6);
  }
  UHHeapFree(&v3);
  return 1LL;
}
