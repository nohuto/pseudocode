/*
 * XREFs of RegSetValueExW @ 0x180057330
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x180057060 (SHRegWriteUSValueW.c)
 *     RegSetKeyValueW @ 0x180057150 (RegSetKeyValueW.c)
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800C60B8 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800C71FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C72E8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C7D10 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C7FF0 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800D1958 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800D1A94 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x1800D1C7C (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800D3B24 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x1800D3BC0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D5AB8 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegSetValue @ 0x18005788C (LocalBaseRegSetValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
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
  LSTATUS v11; // ebx
  ULONG v12; // r12d
  __int64 v13; // rdx
  const BYTE *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  int inited; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  ULONG v20; // eax
  unsigned __int64 v22; // r8
  size_t v23; // r13
  BYTE *Heap; // rax
  LSTATUS v25; // [rsp+30h] [rbp-68h]
  PVOID v26; // [rsp+40h] [rbp-58h] BYREF
  HKEY v27; // [rsp+48h] [rbp-50h] BYREF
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
  v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v27, &v26);
  v25 = v11;
  if ( v11 )
    goto LABEL_19;
  v12 = cbData;
  v13 = cbData >> 1;
  if ( (cbData & 1) == 0 && (dwType - 1 <= 1 || dwType == 7) )
  {
    v14 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v13 )
      {
        v22 = (unsigned __int64)&lpData[2 * (unsigned int)(v13 - 1)];
        if ( *(_WORD *)v22 )
        {
          v23 = 2 * v13;
          if ( ((v22 ^ (unsigned __int64)&lpData[2 * v13]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v13] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            if ( !Heap )
            {
              v11 = 8;
              goto LABEL_32;
            }
            memcpy_0(Heap, v14, v23);
            *(_WORD *)&v10[v23] = 0;
            v12 += 2;
            v14 = v10;
            v11 = 0;
          }
        }
      }
    }
  }
  else
  {
    v14 = lpData;
  }
  if ( SourceString )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( SourceString[v16] );
    if ( (unsigned __int64)(2 * v16) <= 0xFFFF )
    {
      do
        ++v15;
      while ( SourceString[v15] );
      DestinationString.Length = 2 * v15;
      goto LABEL_15;
    }
    v11 = 87;
LABEL_32:
    v25 = v11;
    goto LABEL_19;
  }
LABEL_15:
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited < 0 )
  {
    v20 = RtlNtStatusToDosError(inited);
  }
  else
  {
    DestinationString.Length += 2;
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v18) )
      {
        v11 = BaseRegSetValue(v19 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v31, v14, v12);
        v25 = v11;
      }
      goto LABEL_19;
    }
    v20 = LocalBaseRegSetValue(KeyHandle, &DestinationString, v12);
  }
  v11 = v20;
  v25 = v20;
LABEL_19:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v11 = v25;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
  return v11;
}
