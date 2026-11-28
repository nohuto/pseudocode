/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C01A4190
 * Callers:
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsFreeScbAttributeName @ 0x1C0016390 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C00164A8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C00168C4 (NtfsInitializeNtfsMcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E24C (NtfsFreeRestartTableIndex.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F8FF0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsGetNextRestartTable @ 0x1C01490B0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C01490F0 (NtfsGetFirstRestartTable.c)
 *     NtfsDereferenceMftView @ 0x1C014FC8C (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0152270 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  char v3; // r14
  struct _ERESOURCE *v6; // r12
  _DWORD *FirstRestartTable; // rax
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned int v12; // ecx
  _DWORD *NextRestartTable; // rax
  __int64 *v14; // rax
  __int64 v15; // rdi
  NTSTATUS v16; // eax
  __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD *v20; // r15
  _QWORD *i; // rbx
  __int64 *v22; // rdx
  __int64 **v23; // rcx
  unsigned __int16 *v24; // rdx
  unsigned int v25; // eax
  int v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  _QWORD v29[2]; // [rsp+40h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-58h] BYREF
  _OWORD Buffer[4]; // [rsp+60h] [rbp-48h] BYREF
  char v33; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v27 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x10) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10u);
  v6 = (struct _ERESOURCE *)(a2 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable((__int64)v6);
  v8 = (__int64)FirstRestartTable;
  while ( FirstRestartTable )
  {
    v9 = *(_QWORD *)(v8 + 32);
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 && !*(_BYTE *)(v9 + 20) )
    {
      v11 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v11[3] & 1) != 0 )
        v12 = ((int)v8 - (int)v11 - 24) / (unsigned int)*v11 + 1;
      else
        v12 = v8 - *(_QWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 272) + 4LL) != v12 )
        *(_QWORD *)(v9 + 24) = 0LL;
    }
    FirstRestartTable = NtfsGetNextRestartTable((__int64)v6, v8);
    v8 = (__int64)FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable((__int64)v6);
  v28 = (__int64)NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v14 = *(__int64 **)(v28 + 32);
    if ( *((_BYTE *)v14 + 20) )
    {
      NtfsFreeScbAttributeName((wchar_t *)v14[5]);
      *(_QWORD *)(*(_QWORD *)(v28 + 32) + 40LL) = 0LL;
      v14 = *(__int64 **)(v28 + 32);
    }
    v15 = v14[3];
    if ( v15 )
    {
      v33 = 0;
      v29[0] = 0LL;
      v29[0] = *(_QWORD *)(*(_QWORD *)(v15 + 168) + 8LL);
      if ( LODWORD(v29[0]) <= 2 && *(_DWORD *)(v15 + 240) == 128 )
        goto LABEL_57;
      NtfsAcquireScbForLazyWrite(v15, 1u);
      if ( v3 )
        NtfsPurgeCacheSection(a1, (_QWORD *)v15, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v15);
      if ( v27 >= 0 )
      {
        v16 = *(_DWORD *)(a1 + 20);
        if ( v16 < 0 )
          goto LABEL_27;
        if ( IoStatus.Status < 0 )
        {
          v16 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_27:
          v27 = v16;
        }
      }
      NtfsUninitializeNtfsMcb(v15 + 384);
      v17 = PoolType;
      if ( (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 4) != 0 )
        v17 = 512;
      NtfsInitializeNtfsMcb(
        v15 + 384,
        v15,
        (_QWORD *)(v15 + 288),
        (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 4) != 0 ? 512 : 1,
        v17);
      if ( (*(_DWORD *)(v15 + 184) & 0x220) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v15 + 184), 0xFFFFFDDF);
      if ( *(_DWORD *)(v15 + 240) == 160 )
        *(_DWORD *)(v15 + 704) = 0;
      if ( LODWORD(v29[0]) > 2 )
      {
        v18 = *(_QWORD *)(v15 + 168);
        if ( (*(_DWORD *)(v18 + 4) & 0x40) != 0 )
        {
          Buffer[0] = v29[0];
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v18 + 96) + 1344LL), Buffer);
          *(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v15 + 168) + 96LL), v29, 1);
        }
      }
      if ( *(_WORD *)v15 == 1796 )
        *(_WORD *)v15 = 1795;
      v33 = 0;
      v19 = *(_QWORD *)(v15 + 168);
      v29[1] = v19;
      *(_QWORD *)(v19 + 296) = &v33;
      if ( *(_QWORD *)(v15 + 264) )
      {
        NtfsDeleteInternalAttributeStream(a1, v15, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), 0LL, 1);
        NtfsTeardownStructures(a1, v15, 0LL, 0, 0LL);
      }
      if ( v33 != 1 )
      {
        *(_QWORD *)(v19 + 296) = 0LL;
        if ( (*(_DWORD *)(v19 + 4) & 0x40) == 0 )
        {
          v20 = (_QWORD *)(v19 + 64);
          for ( i = *(_QWORD **)(v19 + 64); i != v20; i = (_QWORD *)*i )
          {
            if ( i - 19 == (_QWORD *)v15 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 168), 0);
            }
          }
          v3 = a3;
        }
      }
      goto LABEL_57;
    }
    if ( !*(_DWORD *)(a2 + 4900) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4928), 1u);
      NtfsFreeRestartTableIndex(*(_QWORD *)(a2 + 4928), *(_DWORD *)(*(_QWORD *)(v28 + 32) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4928));
      v14 = *(__int64 **)(v28 + 32);
    }
    v22 = (__int64 *)*v14;
    v23 = (__int64 **)v14[1];
    if ( *(__int64 **)(*v14 + 8) != v14 || *v23 != v14 )
      __fastfail(3u);
    *v23 = v22;
    v22[1] = (__int64)v23;
    ExFreePoolWithTag(*(PVOID *)(v28 + 32), 0);
    v24 = *(unsigned __int16 **)(a2 + 1040);
    v25 = v28 - (_DWORD)v24;
    if ( (v24[3] & 1) != 0 )
      v25 = (v25 - 24) / *v24 + 1;
    NtfsFreeRestartTableIndex(a2 + 832, v25);
LABEL_57:
    NextRestartTable = NtfsGetNextRestartTable((__int64)v6, v28);
    v28 = (__int64)NextRestartTable;
  }
  ExReleaseResourceLite(v6);
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFEF);
  return (unsigned int)v27;
}
