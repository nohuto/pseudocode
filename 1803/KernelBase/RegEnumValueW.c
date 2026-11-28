/*
 * XREFs of RegEnumValueW @ 0x18002EA40
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18002AC0C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     SHRegEnumUSValueW @ 0x18006E2B0 (SHRegEnumUSValueW.c)
 *     DeleteAllKeyValues @ 0x180079E24 (DeleteAllKeyValues.c)
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C93F0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002EC60 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PVOID Heap; // r14
  LPBYTE v11; // r13
  LSTATUS v12; // edi
  DWORD v13; // r15d
  unsigned __int64 v14; // r12
  __int64 v15; // r8
  HANDLE v16; // rcx
  HKEY *v17; // r14
  __int64 v18; // rsi
  unsigned __int64 v20; // r12
  LSTATUS v21; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  int v23; // eax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  LSTATUS v27; // [rsp+40h] [rbp-88h]
  DWORD v28; // [rsp+44h] [rbp-84h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  __int64 v30; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v31[4]; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int16 v32; // [rsp+68h] [rbp-60h] BYREF
  __int16 v33; // [rsp+6Ah] [rbp-5Eh]
  LPWSTR v34; // [rsp+70h] [rbp-58h]
  void *v35; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v36[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v38; // [rsp+D8h] [rbp+10h]
  LPDWORD v39; // [rsp+E8h] [rbp+20h]

  v39 = lpcchValueName;
  v38 = dwIndex;
  KeyHandle = hKey;
  v35 = 0LL;
  Heap = 0LL;
  v36[0] = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v35, v36);
  v27 = v12;
  if ( !v12 )
  {
    v32 = 0;
    if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
      v33 = -2;
    else
      v33 = 2 * *lpcchValueName;
    v34 = lpValueName;
    LODWORD(v30) = 0;
    v28 = 0;
    if ( lpcbData )
      v13 = *lpcbData;
    else
      v13 = 0;
    v31[2] = v13;
    LODWORD(lpReserved) = v13;
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v12 = LocalBaseRegEnumValue(KeyHandle, v11, (__int64)&lpReserved, (__int64)&v30);
      v27 = v12;
LABEL_13:
      if ( !v12 && v11 && (v28 - 1 <= 1 || v28 == 7) && (unsigned int)lpReserved > 2 )
      {
        v15 = (unsigned int)lpReserved >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v15 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= *lpcbData )
            *(_WORD *)&v11[2 * v15] = 0;
        }
      }
      if ( v32 >= 2u )
        *v39 = (v32 >> 1) - 1;
      if ( lpcbData )
        *lpcbData = (unsigned int)lpReserved;
      Heap = 0LL;
      if ( lpType )
        *lpType = v28;
      goto LABEL_24;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
      goto LABEL_13;
    v31[0] = 0;
    v20 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
      || (unsigned int)BaseRegGetVersion(v20, v31)
      || (unsigned int)(v31[0] - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v20, v38, &v32, &v28, v11, &lpReserved, &v30);
      v27 = v12;
      if ( v12 && v12 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_13;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Handle = Heap;
      if ( !Heap )
      {
        v12 = 8;
LABEL_40:
        v27 = v12;
        goto LABEL_24;
      }
      v21 = RemoteRegEnumValueWrapper(v20, v38, &v32, &v28, Heap, &lpReserved, &v30);
      v27 = v21;
      if ( v21 && v21 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
      {
        if ( !v21 )
        {
          if ( (v28 - 1 <= 1 || v28 == 7) && (unsigned int)lpReserved >= 2 )
            LODWORD(lpReserved) = (_DWORD)lpReserved - 2;
          if ( (unsigned int)lpReserved > v13 )
            v27 = 13;
          else
            memcpy_0(v11, Heap, (unsigned int)lpReserved);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v12 = v27;
        goto LABEL_13;
      }
    }
    v12 = 13;
    goto LABEL_40;
  }
LABEL_24:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v27;
  }
  v16 = v35;
  Handle = v35;
  v17 = 0LL;
  if ( v35 )
  {
    if ( v35 == (void *)-2147483644LL || v35 == (void *)-2147483568LL || v35 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v35 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v16 = Handle;
      }
      v23 = NtClose(v16);
      if ( v23 < 0 )
        RtlNtStatusToDosError(v23);
      else
        Handle = 0LL;
    }
  }
  v18 = v36[0];
  if ( v36[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v25 = *(_QWORD **)(v18 + 16);
      v26 = v25[1];
      if ( v18 != v26 || *(_QWORD *)v18 != *v25 )
      {
        v17 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v26, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v17 )
    {
      RegCloseKey(*v17);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      return v27;
    }
  }
  return v12;
}
