/*
 * XREFs of ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YG?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x69C37A6C
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wil::make_unique_nothrow<CBackupLocationManager,>(_DWORD *this)
{
  _DWORD *v2; // eax

  v2 = operator new(4u);
  if ( v2 )
    *v2 = 0;
  else
    v2 = 0;
  *this = v2;
  return this;
}
