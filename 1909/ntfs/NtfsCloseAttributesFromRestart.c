/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C017EA90
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C00020E8 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C000C870 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000C934 (NtfsUninitializeNtfsMcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0023288 (NtfsInitializeNtfsMcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C00B7B60 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C00BCD40 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00BCE78 (NtfsGetFirstRestartTable.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C011EDB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsDereferenceMftView @ 0x1C0140768 (NtfsDereferenceMftView.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  char v3; // r14
  struct _ERESOURCE *v6; // r12
  _DWORD *FirstRestartTable; // rax
  __int64 v8; // r11
  _DWORD *NextRestartTable; // rax
  __int64 *v10; // rax
  __int64 v11; // rdi
  SECTION_OBJECT_POINTERS *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int16 *v15; // rcx
  int v16; // ecx
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD *v20; // r15
  _QWORD *i; // rbx
  __int64 *v22; // rdx
  __int64 **v23; // rcx
  unsigned __int16 *v24; // rcx
  unsigned int v25; // eax
  int v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  _QWORD v29[2]; // [rsp+40h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-58h] BYREF
  _QWORD Buffer[9]; // [rsp+60h] [rbp-48h] BYREF
  char v33; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v27 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x10) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10u);
  v6 = (struct _ERESOURCE *)(a2 + 824);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable((__int64)v6);
  v8 = (__int64)FirstRestartTable;
  while ( FirstRestartTable )
  {
    v13 = *(_QWORD *)(v8 + 32);
    v14 = *(_QWORD *)(v13 + 24);
    if ( v14 && !*(_BYTE *)(v13 + 20) )
    {
      v15 = *(unsigned __int16 **)(a2 + 1032);
      v16 = (v15[3] & 1) != 0 ? ((int)v8 - (int)v15 - 24) / (unsigned int)*v15 + 1 : v8 - *(_DWORD *)(a2 + 1032);
      if ( *(_DWORD *)(*(_QWORD *)(v14 + 272) + 4LL) != v16 )
        *(_QWORD *)(v13 + 24) = 0LL;
    }
    FirstRestartTable = NtfsGetNextRestartTable((__int64)v6, v8);
    v8 = (__int64)FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable((__int64)v6);
  v28 = (__int64)NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    v10 = *(__int64 **)(v28 + 32);
    if ( *((_BYTE *)v10 + 20) )
    {
      NtfsFreeScbAttributeName((wchar_t *)v10[5]);
      *(_QWORD *)(*(_QWORD *)(v28 + 32) + 40LL) = 0LL;
      v10 = *(__int64 **)(v28 + 32);
    }
    v11 = v10[3];
    if ( v11 )
    {
      v33 = 0;
      v29[0] = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 8LL);
      if ( LODWORD(v29[0]) <= 2 && *(_DWORD *)(v11 + 240) == 128 )
        goto LABEL_55;
      NtfsAcquireScbForLazyWrite(v11, 1u);
      v12 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v11 + 272) + 16LL);
      if ( v3 )
        CcPurgeCacheSection(v12, 0LL, 0, 0);
      else
        CcFlushCache(v12, 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v11);
      if ( v27 >= 0 )
      {
        v17 = *(_DWORD *)(a1 + 20);
        if ( v17 < 0 )
          goto LABEL_27;
        if ( IoStatus.Status < 0 )
        {
          v17 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_27:
          v27 = v17;
        }
      }
      NtfsUninitializeNtfsMcb(v11 + 384);
      NtfsInitializeNtfsMcb(
        v11 + 384,
        v11,
        (_QWORD *)(v11 + 288),
        (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 4) != 0 ? 512 : 1);
      if ( (*(_DWORD *)(v11 + 184) & 0x220) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v11 + 184), 0xFFFFFDDF);
      if ( *(_DWORD *)(v11 + 240) == 160 )
        *(_DWORD *)(v11 + 704) = 0;
      if ( LODWORD(v29[0]) > 2 )
      {
        v18 = *(_QWORD *)(v11 + 168);
        if ( (*(_DWORD *)(v18 + 4) & 0x40) != 0 )
        {
          Buffer[1] = 0LL;
          Buffer[0] = v29[0];
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v18 + 96) + 1336LL), Buffer);
          *(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL), v29, 1);
        }
      }
      if ( *(_WORD *)v11 == 1796 )
        *(_WORD *)v11 = 1795;
      v33 = 0;
      v19 = *(_QWORD *)(v11 + 168);
      v29[1] = v19;
      *(_QWORD *)(v19 + 296) = &v33;
      if ( *(_QWORD *)(v11 + 264) )
      {
        NtfsDeleteInternalAttributeStream(a1, v11, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), 0LL, 1);
        NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
      }
      if ( v33 != 1 )
      {
        *(_QWORD *)(v19 + 296) = 0LL;
        if ( (*(_DWORD *)(v19 + 4) & 0x40) == 0 )
        {
          v20 = (_QWORD *)(v19 + 64);
          for ( i = *(_QWORD **)(v19 + 64); i != v20; i = (_QWORD *)*i )
          {
            if ( i - 19 == (_QWORD *)v11 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
            }
          }
          v3 = a3;
        }
      }
      goto LABEL_55;
    }
    if ( !*(_DWORD *)(a2 + 4828) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4856), 1u);
      NtfsFreeRestartTableIndex(*(_QWORD *)(a2 + 4856), *(_DWORD *)(*(_QWORD *)(v28 + 32) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4856));
      v10 = *(__int64 **)(v28 + 32);
    }
    v22 = (__int64 *)*v10;
    v23 = (__int64 **)v10[1];
    if ( *(__int64 **)(*v10 + 8) != v10 || *v23 != v10 )
      __fastfail(3u);
    *v23 = v22;
    v22[1] = (__int64)v23;
    ExFreePoolWithTag(*(PVOID *)(v28 + 32), 0);
    v24 = *(unsigned __int16 **)(a2 + 1032);
    v25 = v28 - (_DWORD)v24;
    if ( (v24[3] & 1) != 0 )
      v25 = (v25 - 24) / *v24 + 1;
    NtfsFreeRestartTableIndex(a2 + 824, v25);
LABEL_55:
    NextRestartTable = NtfsGetNextRestartTable((__int64)v6, v28);
    v28 = (__int64)NextRestartTable;
  }
  ExReleaseResourceLite(v6);
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFEF);
  return (unsigned int)v27;
}
