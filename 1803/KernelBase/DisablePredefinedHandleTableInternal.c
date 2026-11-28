/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x1800622C0
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x1800622A0 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180062340 (DisablePredefinedHandleTableForIndex.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x18006246C (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned int v5; // eax
  __int64 *v6; // rsi
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdi
  __int64 ClassesEnumTableAddressInternal; // rax
  int v11; // eax

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v5 = MapPredefinedRegistryHandleToIndex((unsigned int)a1);
    v2 = DisablePredefinedHandleTableForIndex(v5);
  }
  else
  {
    do
    {
      v3 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = v2;
        v2 = v3;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v6 = (__int64 *)v2;
    v7 = RemoveUnitFromList(v2, v2);
    v9 = *v8;
    v2 = v7;
    if ( *v8 == -2147483644 || v9 == -2147483568 || v9 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v8) )
        PerfRegCloseKey(v6);
    }
    else
    {
      if ( (v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v8);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v9, 2);
        v9 = *v6;
      }
      v11 = NtClose((HANDLE)v9);
      if ( v11 < 0 )
        RtlNtStatusToDosError(v11);
      else
        *v6 = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 0LL;
}
