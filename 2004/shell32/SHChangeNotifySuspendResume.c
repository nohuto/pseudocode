/*
 * XREFs of SHChangeNotifySuspendResume @ 0x180280780
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x18021D6A4 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18034FD40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180369FA0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180376DFC (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1803AEBB0 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180402520 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x180403AD0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804FCA2C (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 * Callees:
 *     _SCNGetWindow @ 0x180061324 (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F774 (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F900 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 */

__int64 __fastcall SHChangeNotifySuspendResume(int a1, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  unsigned int v6; // ebx
  char *v7; // rbp
  BOOL v8; // eax
  int v9; // esi
  DWORD dwProcessId; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v7 = (char *)SCNGetWindow(0);
  if ( v7 )
  {
    v8 = a1 != 0;
    v9 = v8 | 2;
    if ( !a3 )
      v9 = v8;
    GetWindowThreadProcessId((HWND)v7, &dwProcessId);
    if ( a2 && *(_WORD *)a2 )
      return (unsigned int)TransmitSuspendResume(v7, dwProcessId, a2, v9);
    else
      return (unsigned int)SuspendResumeDesktop((__int64)v7, dwProcessId, (const ITEMIDLIST *)a2, v9);
  }
  return v6;
}
