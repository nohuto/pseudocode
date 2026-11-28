/*
 * XREFs of RegEnumValueW @ 0x180032800
 * Callers:
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18000665C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180010AB4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     DeleteAllKeyValues @ 0x180062034 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x18007E7F0 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x18008C234 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010B7C0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumValueOld @ 0x1800B4EFC (BaseRegEnumValueOld.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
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
  HKEY *v10; // rsi
  PVOID Heap; // rdi
  LPBYTE v12; // r13
  LPDWORD v13; // r14
  LSTATUS v14; // ebx
  __int64 v15; // rcx
  DWORD v16; // r15d
  unsigned __int64 v17; // r12
  unsigned int v18; // edx
  DWORD v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int64 v22; // r12
  LSTATUS v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rdi
  _QWORD *v27; // rax
  __int64 v28; // rcx
  LSTATUS v30; // [rsp+40h] [rbp-88h]
  DWORD v31; // [rsp+44h] [rbp-84h] BYREF
  __int64 v32; // [rsp+48h] [rbp-80h] BYREF
  _DWORD v33[4]; // [rsp+50h] [rbp-78h] BYREF
  PVOID v34; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int16 v35; // [rsp+68h] [rbp-60h] BYREF
  __int16 v36; // [rsp+6Ah] [rbp-5Eh]
  LPWSTR v37; // [rsp+70h] [rbp-58h]
  void *v38; // [rsp+78h] [rbp-50h] BYREF
  __int64 v39[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v41; // [rsp+D8h] [rbp+10h]
  LPDWORD v42; // [rsp+E8h] [rbp+20h]

  v42 = lpcchValueName;
  v41 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v38 = 0LL;
  Heap = 0LL;
  v39[0] = 0LL;
  if ( lpReserved )
    return 87;
  v12 = lpData;
  v13 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v38, v39);
  v30 = v14;
  if ( v14 )
    goto LABEL_48;
  v35 = 0;
  v15 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
  {
    LOWORD(v15) = 2 * v15;
    v36 = v15;
  }
  else
  {
    v36 = -2;
  }
  v37 = lpValueName;
  LODWORD(v32) = 0;
  v31 = 0;
  if ( v13 )
    v16 = *v13;
  else
    v16 = 0;
  v33[2] = v16;
  LODWORD(lpReserved) = v16;
  v17 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
      goto LABEL_15;
    v33[0] = 0;
    v22 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v21)
      || (unsigned int)BaseRegGetVersion(v22, v33)
      || (unsigned int)(v33[0] - 5) <= 5 )
    {
      v14 = RemoteRegEnumValueWrapper(v22, v41, &v35, &v31, v12, &lpReserved, &v32);
      v30 = v14;
      if ( v14 && v14 != 234 )
        goto LABEL_15;
      v18 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_16;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      v34 = Heap;
      if ( !Heap )
      {
        v14 = 8;
LABEL_47:
        v30 = v14;
LABEL_48:
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v14 = v30;
        }
        goto LABEL_50;
      }
      v23 = RemoteRegEnumValueWrapper(v22, v41, &v35, &v31, Heap, &lpReserved, &v32);
      v30 = v23;
      if ( v23 && v23 != 234 )
      {
        v24 = (unsigned int)lpReserved;
LABEL_34:
        if ( !v23 )
        {
          if ( (v31 - 1 <= 1 || v31 == 7) && v24 >= 2 )
          {
            v24 -= 2;
            LODWORD(lpReserved) = v24;
          }
          if ( v24 > v16 )
            v30 = 13;
          else
            memcpy_0(v12, Heap, v24);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v14 = v30;
        goto LABEL_15;
      }
      v24 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_34;
    }
    v14 = 13;
    goto LABEL_47;
  }
  v14 = BaseRegEnumValueOld(KeyHandle, (__int64)v12, (__int64)&lpReserved, (__int64)&v32);
  v30 = v14;
LABEL_15:
  v18 = (unsigned int)lpReserved;
LABEL_16:
  if ( v14 || !v12 )
  {
    v19 = v31;
  }
  else
  {
    v19 = v31;
    if ( (v31 - 1 <= 1 || v31 == 7) && v18 > 2 )
    {
      v20 = v18 >> 1;
      if ( *(_WORD *)&v12[2 * (unsigned int)(v20 - 1)] )
      {
        if ( (unsigned __int64)v18 + 2 <= *v13 )
          *(_WORD *)&v12[2 * v20] = 0;
      }
    }
  }
  if ( v35 >= 2u )
    *v42 = (v35 >> 1) - 1;
  if ( v13 )
    *v13 = v18;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_48;
  *lpType = v19;
LABEL_50:
  v34 = v38;
  if ( v38 )
    BaseRegCloseKeyInternal(&v34);
  v25 = v39[0];
  if ( v39[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v27 = *(_QWORD **)(v25 + 16);
      v28 = v27[1];
      if ( v25 != v28 || *(_QWORD *)v25 != *v27 )
      {
        v10 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = RemoveUnitFromList(v28, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v30;
    }
  }
  return v14;
}
