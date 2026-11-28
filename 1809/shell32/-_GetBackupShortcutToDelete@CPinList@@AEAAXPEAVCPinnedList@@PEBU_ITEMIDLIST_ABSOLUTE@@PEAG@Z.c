/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18045060C
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011F6EC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180120F5C (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x18044DE10 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     SHGetPathFromIDListW @ 0x18003A830 (SHGetPathFromIDListW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DF608 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180120C40 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044E11C (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x18044F4FC (-SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rax
  __int64 v7; // rcx
  LPWSTR *v8; // rdi
  bool IsEnabled; // bl
  HRESULT v10; // eax
  int IsTombstoneLink; // eax
  unsigned __int16 v12[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v12, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
    v8 = v6;
    if ( v6 )
      *v6 = 0LL;
    else
      v8 = 0LL;
    if ( v8 )
    {
      IsEnabled = wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v7);
      v10 = CBackupLocationManager::SetBackupSubDirectory(v8, v12);
      if ( IsEnabled )
      {
        if ( v10 < 0 )
          goto LABEL_14;
        if ( !(unsigned int)CBackupLocationManager::IsBackupLink((PCWSTR *)v8, a3) )
        {
LABEL_13:
          SHGetPathFromIDListW(a3, a4);
          goto LABEL_14;
        }
        IsTombstoneLink = CBackupLocationManager::IsTombstoneLink((char **)v8, a3);
      }
      else
      {
        if ( v10 < 0 )
          goto LABEL_14;
        IsTombstoneLink = CBackupLocationManager::IsBackupLink((PCWSTR *)v8, a3);
      }
      if ( !IsTombstoneLink )
        goto LABEL_13;
LABEL_14:
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v8);
    }
  }
}
