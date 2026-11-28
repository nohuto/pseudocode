/*
 * XREFs of RegSetValueExW @ 0x180034800
 * Callers:
 *     RegSetKeyValueW @ 0x180037370 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180078FC8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x18007A750 (SHRegWriteUSValueW.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18008ACA0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     DuplicateKey @ 0x18008C234 (DuplicateKey.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18008C6F8 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddPackageToFamilyXref @ 0x18008C9E0 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008CF0C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18008D974 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180090134 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18010590C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180107048 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180107190 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x180107EA8 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180108258 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSetValueInternal @ 0x1800B5950 (BaseRegSetValueInternal.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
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
  DWORD v12; // r15d
  __int64 v13; // rdx
  const BYTE *v14; // r14
  unsigned __int64 v15; // r8
  size_t v16; // r13
  HKEY Heap; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int inited; // eax
  __int64 v21; // rcx
  ULONG v22; // eax
  unsigned __int64 v23; // rdi
  HKEY *v24; // rsi
  HKEY *v25; // rdi
  HKEY *v27; // rax
  HKEY *v28; // rcx
  LSTATUS v29; // [rsp+30h] [rbp-58h]
  HKEY v30; // [rsp+38h] [rbp-50h] BYREF
  HKEY v31; // [rsp+40h] [rbp-48h] BYREF
  HKEY *v32; // [rsp+48h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  DWORD v35; // [rsp+A8h] [rbp+20h]

  v35 = dwType;
  KeyHandle = hKey;
  v31 = 0LL;
  v32 = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v29 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v31, (PVOID *)&v32);
  if ( v29 )
    goto LABEL_32;
  v12 = cbData;
  v13 = cbData >> 1;
  if ( (cbData & 1) != 0 || dwType - 1 > 1 && dwType != 7 )
  {
    v14 = lpData;
  }
  else
  {
    v14 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v13 )
      {
        v15 = (unsigned __int64)&lpData[2 * (unsigned int)(v13 - 1)];
        if ( *(_WORD *)v15 )
        {
          v16 = 2 * v13;
          if ( ((v15 ^ (unsigned __int64)&lpData[2 * v13]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v13] )
          {
            Heap = (HKEY)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = (BYTE *)Heap;
            v30 = Heap;
            if ( !Heap )
            {
              v29 = 8;
              goto LABEL_32;
            }
            memcpy_0(Heap, v14, v16);
            *(_WORD *)&v10[v16] = 0;
            v12 += 2;
            v14 = v10;
          }
        }
      }
    }
  }
  if ( lpValueName )
  {
    v18 = -1LL;
    v19 = -1LL;
    do
      ++v19;
    while ( lpValueName[v19] );
    if ( (unsigned __int64)(2 * v19) > 0xFFFF )
    {
      v29 = 87;
      goto LABEL_32;
    }
    do
      ++v18;
    while ( lpValueName[v18] );
    DestinationString.Length = 2 * v18;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited >= 0 )
  {
    DestinationString.Length += 2;
    v23 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21) )
        v29 = BaseRegSetValue(v23 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v35, v14, v12);
      goto LABEL_32;
    }
    v22 = BaseRegSetValueInternal(KeyHandle, &DestinationString, v12);
  }
  else
  {
    v22 = RtlNtStatusToDosError(inited);
  }
  v29 = v22;
LABEL_32:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v30 = v31;
  v24 = 0LL;
  if ( v31 )
    BaseRegCloseKeyInternal(&v30);
  v25 = v32;
  if ( v32 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v25 + 2))-- == 1 )
    {
      v27 = (HKEY *)v25[2];
      v28 = (HKEY *)v27[1];
      if ( v25 != v28 || *v25 != *v27 )
      {
        v24 = v25;
        *((_QWORD *)v25[2] + 1) = RemoveUnitFromList(v28, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v24 )
    {
      RegCloseKey(*v24);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
    }
  }
  return v29;
}
