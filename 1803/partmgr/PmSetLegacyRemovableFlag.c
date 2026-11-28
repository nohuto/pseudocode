/*
 * XREFs of PmSetLegacyRemovableFlag @ 0x1C0001B7C
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000DD70 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

__int64 __fastcall PmSetLegacyRemovableFlag(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, char a3)
{
  int v3; // esi
  KSPIN_LOCK *v8; // rdi
  __int16 v9; // bp
  int v10; // ebp
  KIRQL v11; // al
  DWORD PartitionCount; // r12d
  unsigned int v13; // r11d
  KIRQL i; // r13
  unsigned __int8 IsEntryUnused; // al
  int v16; // r11d
  int v17; // ecx
  KIRQL v18; // al
  __int64 **v19; // rbx
  __int64 *j; // rcx
  __int64 *v21; // rbx
  __int64 *v22; // rdx

  v3 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) != 0 )
  {
    v8 = (KSPIN_LOCK *)(a1 + 120);
    v9 = *(_DWORD *)(a1 + 504);
    *(_DWORD *)(a1 + 504) &= ~0x800u;
    v10 = v9 & 0x800;
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
    PartitionCount = a2->PartitionCount;
    v13 = 0;
    for ( i = v11; v13 < PartitionCount; v3 = v17 )
    {
      IsEntryUnused = PmIsEntryUnused(a2, v13, 1u);
      v17 = v3 + 1;
      if ( IsEntryUnused )
        v17 = v3;
      v13 = v16 + 1;
    }
    KeReleaseSpinLock(v8, i);
    if ( v3 == 1 )
    {
      if ( !a3 && !v10 )
        goto LABEL_10;
    }
    else if ( v3 )
    {
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 504) |= 0x800u;
LABEL_14:
    if ( v10 )
    {
      if ( (*(_DWORD *)(a1 + 504) & 0x800) != 0 )
        return 0LL;
      v21 = (__int64 *)(a1 + 896);
      if ( (__int64 *)*v21 == v21 )
        return 0LL;
      v18 = KeAcquireSpinLockRaiseToDpc(v8);
      v22 = (__int64 *)*v21;
      if ( !*(_QWORD *)(*v21 + 40) )
      {
        *((_DWORD *)v22 - 10) |= 4u;
        *((_DWORD *)v22 + 4) = 0;
      }
LABEL_21:
      KeReleaseSpinLock(v8, v18);
      return 0LL;
    }
LABEL_10:
    if ( (*(_DWORD *)(a1 + 504) & 0x800) == 0 )
      return 0LL;
    v18 = KeAcquireSpinLockRaiseToDpc(v8);
    v19 = (__int64 **)(a1 + 896);
    for ( j = *v19; j != (__int64 *)v19; j = (__int64 *)*j )
    {
      *((_DWORD *)j - 10) |= 4u;
      *((_DWORD *)j + 4) = 0;
    }
    goto LABEL_21;
  }
  return 0LL;
}
