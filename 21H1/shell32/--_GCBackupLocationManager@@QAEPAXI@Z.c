/*
 * XREFs of ??_GCBackupLocationManager@@QAEPAXI@Z @ 0x69C37CBB
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QAE@XZ @ 0x69C37B30 (--1-$unique_ptr@VCBackupLocationManager@@U-$default_delete@VCBackupLocationManager@@@wistd@@@wis.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CBackupLocationManager::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
