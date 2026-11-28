/*
 * XREFs of CleanupPredefinedHandles @ 0x1800C0D60
 * Callers:
 *     RegKrnInitialize @ 0x1800085BC (RegKrnInitialize.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

__int64 CleanupPredefinedHandles()
{
  __int64 v0; // rdi
  unsigned int v1; // r10d
  __int64 *v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // rsi
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rbx
  char *ClassesEnumTableAddressInternal; // rax
  int v11; // eax

  v0 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v1 = 0;
  v2 = (__int64 *)&unk_18023C008;
  do
  {
    if ( *((_BYTE *)v2 + 16) != 1 )
    {
      v3 = *v2;
      if ( *v2 )
      {
        do
        {
          v4 = RemoveUnitFromList(v3, v3);
          *v2 = v4;
          *(_QWORD *)(v5 + 24) = v0;
          v0 = v5;
          v3 = *v2;
        }
        while ( *v2 );
        *(v2 - 1) = 0LL;
      }
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 0xA );
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v0 )
  {
    v6 = (__int64 *)v0;
    v7 = RemoveUnitFromList(v0, v0);
    v9 = *v8;
    v0 = v7;
    if ( *v8 == -2147483644 || v9 == -2147483568 || v9 == -2147483552 )
    {
      if ( IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(v6);
    }
    else
    {
      if ( (v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey((__int64)ClassesEnumTableAddressInternal, v9, 2);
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
  return 1LL;
}
