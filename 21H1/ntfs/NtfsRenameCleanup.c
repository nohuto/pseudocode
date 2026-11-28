/*
 * XREFs of NtfsRenameCleanup @ 0x1C01462C4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C02101E0 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled @ 0x1C0033890 (Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // al
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_BYTE *)(a1 + 40);
    v4 = *(_QWORD *)(v1 + 96);
    if ( (v3 & 4) != 0 )
    {
      NtfsReleaseFcbEx(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), 0);
      *(_BYTE *)(a1 + 40) &= ~4u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( (v3 & 1) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v4 + 160) + 168LL), 0);
      *(_BYTE *)(a1 + 40) &= ~1u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 312LL) + 80LL) + 168LL), 0);
      v3 = *(_BYTE *)(a1 + 40);
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (v3 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 28LL));
      ExReleasePushLockEx(v4 + 656, 0LL);
      *(_BYTE *)(a1 + 40) &= ~0x10u;
    }
    if ( (unsigned int)Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled()
      && (*(_BYTE *)(a1 + 42) & 0x40) != 0 )
    {
      NtfsReleaseStorageReserveTable(v5, v4);
      *(_BYTE *)(a1 + 42) &= ~0x40u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL);
      if ( *(_WORD *)v6 != 1794 )
        v6 = *(_QWORD *)(v6 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    v7 = *(void **)(a1 + 32);
    if ( v7 )
    {
      CcUnpinData(v7);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
