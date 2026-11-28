/*
 * XREFs of ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x18000C974
 * Callers:
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x18000CBD0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804C3E20 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        enum PSC_STATE *a4)
{
  if ( (unsigned int)operator==(a2, &PKEY_Sync_LastSyncedMessage) )
  {
    if ( *((_QWORD *)this + 12) )
    {
      if ( GetTickCount64() - *((_QWORD *)this + 12) > 0x2710 )
      {
        PropVariantClear(a3);
        (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
          *((_QWORD *)this + 2),
          a2,
          a3,
          2LL);
        if ( a4 )
          *a4 = PSC_DIRTY;
      }
    }
    else
    {
      *((_QWORD *)this + 12) = GetTickCount64();
    }
  }
}
