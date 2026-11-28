/*
 * XREFs of RegSetValueExW @ 0x18002C9E0
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800038BC (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x1800044B4 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddPackageToFamilyXref @ 0x180006220 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180007D2C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180008E50 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18000EBA4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     RegSetKeyValueW @ 0x18006DD30 (RegSetKeyValueW.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18006EA3C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x180074A60 (SHRegWriteUSValueW.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18009092C (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     DuplicateKey @ 0x1800D6660 (DuplicateKey.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800DBDA8 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800DBEA4 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DC948 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DCC44 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800E6610 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800E85E0 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSetValueInternal @ 0x1800947AC (BaseRegSetValueInternal.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  LSTATUS v12; // ebx
  DWORD v13; // r12d
  __int64 v14; // rdx
  const BYTE *v15; // r15
  unsigned __int64 v16; // r8
  size_t v17; // r13
  BYTE *Heap; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int inited; // eax
  __int64 v22; // rcx
  ULONG v23; // eax
  unsigned __int64 v24; // r14
  LSTATUS v25; // [rsp+30h] [rbp-68h]
  __int64 v26; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  PCWSTR SourceString; // [rsp+A8h] [rbp+10h]
  DWORD v31; // [rsp+B8h] [rbp+20h]

  v31 = dwType;
  SourceString = lpValueName;
  KeyHandle = hKey;
  v27 = 0LL;
  v26 = 0LL;
  v10 = 0LL;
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
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v27, (PVOID *)&v26);
  v25 = v12;
  if ( v12 )
    goto LABEL_33;
  v13 = cbData;
  v14 = cbData >> 1;
  if ( (cbData & 1) != 0 || dwType - 1 > 1 && dwType != 7 )
  {
    v15 = lpData;
  }
  else
  {
    v15 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v14 )
      {
        v16 = (unsigned __int64)&lpData[2 * (unsigned int)(v14 - 1)];
        if ( *(_WORD *)v16 )
        {
          v17 = 2 * v14;
          if ( ((v16 ^ (unsigned __int64)&lpData[2 * v14]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v14] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            if ( !Heap )
            {
              v12 = 8;
LABEL_16:
              v25 = v12;
              goto LABEL_33;
            }
            memcpy_0(Heap, v15, v17);
            *(_WORD *)&v10[v17] = 0;
            v13 += 2;
            v15 = v10;
            v12 = 0;
          }
        }
      }
    }
  }
  if ( SourceString )
  {
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( SourceString[v20] );
    if ( (unsigned __int64)(2 * v20) > 0xFFFF )
    {
      v12 = 87;
      goto LABEL_16;
    }
    do
      ++v19;
    while ( SourceString[v19] );
    DestinationString.Length = 2 * v19;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    DestinationString.Length += 2;
    v24 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v22) )
      {
        v12 = BaseRegSetValue(v24 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v31, v15, v13);
        v25 = v12;
      }
      goto LABEL_33;
    }
    v23 = BaseRegSetValueInternal(KeyHandle, &DestinationString, v13);
  }
  else
  {
    v23 = RtlNtStatusToDosError(inited);
  }
  v12 = v23;
  v25 = v23;
LABEL_33:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = v25;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
  return v12;
}
