/*
 * XREFs of RegEnumValueW @ 0x180026F40
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     DeleteAllKeyValues @ 0x18000DF24 (DeleteAllKeyValues.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18002F8D8 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     SHRegEnumUSValueW @ 0x1800786B0 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800D6660 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DE040 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x180027418 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  PVOID Heap; // rsi
  LPBYTE v11; // r12
  LSTATUS v12; // edi
  DWORD v13; // r15d
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // r13
  LSTATUS v16; // eax
  __int64 v17; // rdx
  HKEY *v18; // r14
  __int64 v19; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+40h] [rbp-78h]
  DWORD v25; // [rsp+44h] [rbp-74h] BYREF
  _DWORD v26[2]; // [rsp+48h] [rbp-70h] BYREF
  int v27; // [rsp+50h] [rbp-68h] BYREF
  PVOID v28; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 v29; // [rsp+60h] [rbp-58h] BYREF
  __int16 v30; // [rsp+62h] [rbp-56h]
  LPWSTR v31; // [rsp+68h] [rbp-50h]
  void *v32; // [rsp+70h] [rbp-48h] BYREF
  __int64 v33[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY v34; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v35; // [rsp+C8h] [rbp+10h]
  LPDWORD v36; // [rsp+D8h] [rbp+20h]

  v36 = lpcchValueName;
  v35 = dwIndex;
  v34 = hKey;
  v32 = 0LL;
  Heap = 0LL;
  v33[0] = 0LL;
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
  v12 = MapPredefinedHandleInternal(hKey, &v34, &v32, v33);
  v24 = v12;
  if ( !v12 )
  {
    v29 = 0;
    if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
      v30 = 2 * *lpcchValueName;
    else
      v30 = -2;
    v31 = lpValueName;
    v26[0] = 0;
    v25 = 0;
    if ( lpcbData )
      v13 = *lpcbData;
    else
      v13 = 0;
    v26[1] = v13;
    LODWORD(lpReserved) = v13;
    v14 = (unsigned __int64)v34;
    if ( ((unsigned __int8)v34 & 1) == 0 )
    {
      v12 = LocalBaseRegEnumValue(v34, v35, &v29, &v25, v11, &lpReserved, v26);
      v24 = v12;
LABEL_41:
      if ( !v12 && v11 && (v25 - 1 <= 1 || v25 == 7) && (unsigned int)lpReserved > 2 )
      {
        v17 = (unsigned int)lpReserved >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v17 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= v13 )
            *(_WORD *)&v11[2 * v17] = 0;
        }
      }
      if ( v29 >= 2u )
        *v36 = (v29 >> 1) - 1;
      if ( lpcbData )
        *lpcbData = (unsigned int)lpReserved;
      Heap = 0LL;
      if ( lpType )
        *lpType = v25;
      goto LABEL_55;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
      goto LABEL_41;
    v27 = 0;
    v15 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
      || (unsigned int)BaseRegGetVersion(v15, &v27)
      || (unsigned int)(v27 - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v15, v35, &v29, &v25, v11, &lpReserved, v26);
      v24 = v12;
      if ( (v12 && v12 != 234 || (unsigned int)lpReserved <= 0x7FFF0000)
        && (v12 || !v11 || (unsigned int)lpReserved <= v13) )
      {
        goto LABEL_41;
      }
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      v28 = Heap;
      if ( !Heap )
      {
        v12 = 8;
LABEL_21:
        v24 = v12;
        goto LABEL_55;
      }
      v16 = RemoteRegEnumValueWrapper(v15, v35, &v29, &v25, Heap, &lpReserved, v26);
      v24 = v16;
      if ( v16 && v16 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
      {
        if ( !v16 )
        {
          if ( (v25 - 1 <= 1 || v25 == 7) && (unsigned int)lpReserved >= 2 )
            LODWORD(lpReserved) = (_DWORD)lpReserved - 2;
          if ( (unsigned int)lpReserved > v13 )
            v24 = 13;
          else
            memcpy_0(v11, Heap, (unsigned int)lpReserved);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v12 = v24;
        goto LABEL_41;
      }
    }
    v12 = 13;
    goto LABEL_21;
  }
LABEL_55:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v24;
  }
  v28 = v32;
  v18 = 0LL;
  if ( v32 )
    BaseRegCloseKeyInternal(&v28);
  v19 = v33[0];
  if ( v33[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v19 + 16);
      v22 = v21[1];
      if ( v19 != v22 || *(_QWORD *)v19 != *v21 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v22, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v24;
    }
  }
  return v12;
}
