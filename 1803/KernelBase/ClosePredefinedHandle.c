/*
 * XREFs of ClosePredefinedHandle @ 0x18006237C
 * Callers:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x18006246C (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall ClosePredefinedHandle(unsigned int a1)
{
  ULONG v2; // edi
  __int64 *v3; // rsi
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rbx
  int v12; // eax
  ULONG v13; // eax
  __int64 ClassesEnumTableAddressInternal; // rax

  v2 = 0;
  v3 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 32LL * (int)MapPredefinedRegistryHandleToIndex(a1);
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v4) )
  {
    v7 = *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v4) = 0LL;
    if ( !*(_DWORD *)(v7 + 8) )
    {
      v3 = (__int64 *)v7;
      v8 = RemoveUnitFromList(v7, v7);
      *(_QWORD *)(v9 + v10 + 8) = v8;
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v3 )
  {
    v11 = *v3;
    if ( *v3 == -2147483568 || v11 == -2147483644 || v11 == -2147483552 )
    {
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
        goto LABEL_13;
      v13 = PerfRegCloseKey(v3);
    }
    else
    {
      if ( (v11 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v5);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v11, 2);
        v11 = *v3;
      }
      v12 = NtClose((HANDLE)v11);
      if ( v12 >= 0 )
      {
        *v3 = 0LL;
LABEL_13:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        return v2;
      }
      v13 = RtlNtStatusToDosError(v12);
    }
    v2 = v13;
    goto LABEL_13;
  }
  return v2;
}
