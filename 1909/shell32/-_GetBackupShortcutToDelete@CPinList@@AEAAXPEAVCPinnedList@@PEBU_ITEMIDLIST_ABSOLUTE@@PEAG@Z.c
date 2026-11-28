/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452350
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180115864 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801171CC (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x18044F100 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetPathFromIDListW @ 0x18009C200 (SHGetPathFromIDListW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180116EAC (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x18044CDDC (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044F414 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x180450E38 (-SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  PCWSTR *v6; // rax
  __int64 v7; // rcx
  PCWSTR *v8; // rbx
  bool IsEnabled; // bp
  int IsBackupLink; // eax
  unsigned __int16 v11[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v11, 260LL) >= 0 )
  {
    v6 = (PCWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
    v8 = v6;
    if ( v6 )
      *v6 = 0LL;
    else
      v8 = 0LL;
    if ( v8 )
    {
      IsEnabled = wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v7);
      if ( CBackupLocationManager::SetBackupSubDirectory((LPWSTR *)v8, v11) >= 0 )
      {
        IsBackupLink = CBackupLocationManager::IsBackupLink(v8, a3);
        if ( IsEnabled )
        {
          if ( !IsBackupLink )
          {
LABEL_11:
            SHGetPathFromIDListW(a3, a4);
            goto LABEL_12;
          }
          IsBackupLink = CBackupLocationManager::IsTombstoneLink((char **)v8, a3);
        }
        if ( !IsBackupLink )
          goto LABEL_11;
      }
LABEL_12:
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
    }
  }
}
