/*
 * XREFs of RegEnumValueW @ 0x180030C70
 * Callers:
 *     DeleteAllKeyValues @ 0x180009EEC (DeleteAllKeyValues.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE8C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x180026EA8 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     SHRegEnumUSValueW @ 0x180076BA0 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800D58D0 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DDB40 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x180030EA0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x1800708E4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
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
  HKEY *v10; // rbx
  void *v11; // r13
  LPBYTE v12; // r14
  LPDWORD v13; // rdi
  LSTATUS v14; // esi
  __int64 v15; // rcx
  DWORD v16; // r15d
  unsigned __int64 v17; // r13
  unsigned int v18; // edx
  DWORD v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v23; // rcx
  unsigned __int64 v24; // r13
  PVOID Heap; // rax
  LSTATUS v26; // eax
  unsigned int v27; // ecx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  LSTATUS v31; // [rsp+40h] [rbp-88h]
  DWORD v32; // [rsp+44h] [rbp-84h] BYREF
  __int64 v33; // [rsp+48h] [rbp-80h] BYREF
  void *Src; // [rsp+50h] [rbp-78h] BYREF
  DWORD v35; // [rsp+58h] [rbp-70h]
  PVOID v36; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int16 v37; // [rsp+68h] [rbp-60h] BYREF
  __int16 v38; // [rsp+6Ah] [rbp-5Eh]
  LPWSTR v39; // [rsp+70h] [rbp-58h]
  void *v40; // [rsp+78h] [rbp-50h] BYREF
  __int64 v41[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v43; // [rsp+D8h] [rbp+10h]
  LPDWORD v44; // [rsp+E8h] [rbp+20h]

  v44 = lpcchValueName;
  v43 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v40 = 0LL;
  v11 = 0LL;
  v41[0] = 0LL;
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
  v14 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v40, v41);
  v31 = v14;
  if ( v14 )
    goto LABEL_31;
  v37 = 0;
  v15 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
  {
    v38 = -2;
  }
  else
  {
    LOWORD(v15) = 2 * v15;
    v38 = v15;
  }
  v39 = lpValueName;
  LODWORD(v33) = 0;
  v32 = 0;
  if ( v13 )
  {
    v16 = *v13;
    LODWORD(lpReserved) = *v13;
  }
  else
  {
    LODWORD(lpReserved) = 0;
    v16 = 0;
  }
  v35 = v16;
  v17 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
      goto LABEL_13;
    LODWORD(Src) = 0;
    v24 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v23)
      || (unsigned int)BaseRegGetVersion(v24, &Src)
      || (unsigned int)((_DWORD)Src - 5) <= 5 )
    {
      v14 = RemoteRegEnumValueWrapper(v24, v43, &v37, &v32, v12, &lpReserved, &v33);
      v31 = v14;
      v11 = 0LL;
      if ( v14 && v14 != 234 )
        goto LABEL_13;
      v18 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_14;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Src = Heap;
      v36 = Heap;
      if ( !Heap )
      {
        v14 = 8;
        v11 = 0LL;
LABEL_61:
        v31 = v14;
LABEL_31:
        if ( v11 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          v14 = v31;
        }
        goto LABEL_25;
      }
      v26 = RemoteRegEnumValueWrapper(v24, v43, &v37, &v32, Heap, &lpReserved, &v33);
      v31 = v26;
      v11 = Src;
      if ( v26 && v26 != 234 )
      {
        v27 = (unsigned int)lpReserved;
LABEL_48:
        if ( !v26 )
        {
          if ( (v32 - 1 <= 1 || v32 == 7) && v27 >= 2 )
          {
            v27 -= 2;
            LODWORD(lpReserved) = v27;
          }
          if ( v27 > v16 )
            v31 = 13;
          else
            memcpy_0(v12, Src, v27);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        v14 = v31;
        goto LABEL_13;
      }
      v27 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_48;
    }
    v14 = 13;
    goto LABEL_61;
  }
  v14 = LocalBaseRegEnumValue(KeyHandle, v12, (__int64)&lpReserved, (__int64)&v33);
  v31 = v14;
LABEL_13:
  v18 = (unsigned int)lpReserved;
LABEL_14:
  if ( v14 || !v12 )
  {
    v19 = v32;
  }
  else
  {
    v19 = v32;
    if ( (v32 - 1 <= 1 || v32 == 7) && v18 > 2 )
    {
      v20 = v18 >> 1;
      if ( *(_WORD *)&v12[2 * (unsigned int)(v20 - 1)] )
      {
        if ( (unsigned __int64)v18 + 2 <= *v13 )
          *(_WORD *)&v12[2 * v20] = 0;
      }
    }
  }
  if ( v37 >= 2u )
    *lpcchValueName = (v37 >> 1) - 1;
  if ( v13 )
    *v13 = v18;
  v11 = 0LL;
  if ( !lpType )
    goto LABEL_31;
  *lpType = v19;
LABEL_25:
  v36 = v40;
  if ( v40 )
    BaseRegCloseKeyInternal(&v36);
  v21 = v41[0];
  if ( v41[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v21 + 16);
      v30 = v29[1];
      if ( v21 != v30 || *(_QWORD *)v21 != *v29 )
      {
        v10 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v30, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v31;
    }
  }
  return v14;
}
