/*
 * XREFs of RegSetValueExW @ 0x18002AF30
 * Callers:
 *     RegSetKeyValueW @ 0x1800288D0 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180071D88 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x1800738F0 (SHRegWriteUSValueW.c)
 *     AddPackageToFamilyXref @ 0x1800838B0 (AddPackageToFamilyXref.c)
 *     DuplicateKey @ 0x1800846D4 (DuplicateKey.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180085100 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180085858 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180085B4C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180086274 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180088B50 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800E1ED0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E304C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800E4790 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800E48D8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800E55F8 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800E59A8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     LocalBaseRegSetValue @ 0x18002B19C (LocalBaseRegSetValue.c)
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007174C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // rsi
  ULONG v11; // r15d
  __int64 v12; // rdx
  const BYTE *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  int inited; // eax
  unsigned __int64 v17; // rdi
  ULONG v18; // eax
  HKEY *v19; // rsi
  __int64 v20; // rdi
  unsigned __int64 v22; // r8
  size_t v23; // r13
  BYTE *Heap; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v28; // [rsp+30h] [rbp-58h]
  BYTE *v29; // [rsp+38h] [rbp-50h] BYREF
  BYTE *v30; // [rsp+40h] [rbp-48h] BYREF
  __int64 v31; // [rsp+48h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  DWORD v34; // [rsp+A8h] [rbp+20h]

  v34 = dwType;
  KeyHandle = hKey;
  v30 = 0LL;
  v31 = 0LL;
  v10 = 0LL;
  v29 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v28 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v30, &v31);
  if ( v28 )
    goto LABEL_19;
  v11 = cbData;
  v12 = cbData >> 1;
  if ( (cbData & 1) == 0 && (dwType - 1 <= 1 || dwType == 7) )
  {
    v13 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v12 )
      {
        v22 = (unsigned __int64)&lpData[2 * (unsigned int)(v12 - 1)];
        if ( *(_WORD *)v22 )
        {
          v23 = 2 * v12;
          if ( ((v22 ^ (unsigned __int64)&lpData[2 * v12]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v12] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            v29 = Heap;
            if ( !Heap )
            {
              v28 = 8;
              goto LABEL_19;
            }
            memcpy_0(Heap, v13, v23);
            *(_WORD *)&v10[v23] = 0;
            v11 += 2;
            v13 = v10;
          }
        }
      }
    }
  }
  else
  {
    v13 = lpData;
  }
  if ( lpValueName )
  {
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( lpValueName[v15] );
    if ( (unsigned __int64)(2 * v15) > 0xFFFF )
    {
      v28 = 87;
      goto LABEL_19;
    }
    do
      ++v14;
    while ( lpValueName[v14] );
    DestinationString.Length = 2 * v14;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited < 0 )
  {
    v18 = RtlNtStatusToDosError(inited);
  }
  else
  {
    DestinationString.Length += 2;
    v17 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        v28 = BaseRegSetValue(v17 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v34, v13, v11);
      goto LABEL_19;
    }
    v18 = LocalBaseRegSetValue(KeyHandle, &DestinationString, v11);
  }
  v28 = v18;
LABEL_19:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v29 = v30;
  v19 = 0LL;
  if ( v30 )
    BaseRegCloseKeyInternal(&v29);
  v20 = v31;
  if ( v31 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v20 + 16);
      v27 = v26[1];
      if ( v20 != v27 || *(_QWORD *)v20 != *v26 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v27, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    }
  }
  return v28;
}
