/*
 * XREFs of RegEnumValueW @ 0x18002DC10
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041810 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18004669C (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     DeleteAllKeyValues @ 0x18006CAA8 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x180077720 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x180084CC4 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800E9030 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002DE20 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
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
  __int64 v14; // rdx
  LSTATUS v15; // esi
  __int64 v16; // rcx
  DWORD v17; // r15d
  unsigned __int64 v18; // r13
  unsigned int v19; // edx
  DWORD v20; // r9d
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r13
  PVOID Heap; // rax
  LSTATUS v28; // eax
  unsigned int v29; // ecx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  LSTATUS v33; // [rsp+40h] [rbp-88h]
  DWORD v34; // [rsp+44h] [rbp-84h] BYREF
  __int64 v35; // [rsp+48h] [rbp-80h] BYREF
  void *Src; // [rsp+50h] [rbp-78h] BYREF
  DWORD v37; // [rsp+58h] [rbp-70h]
  PVOID v38; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int16 v39; // [rsp+68h] [rbp-60h] BYREF
  __int16 v40; // [rsp+6Ah] [rbp-5Eh]
  LPWSTR v41; // [rsp+70h] [rbp-58h]
  void *v42; // [rsp+78h] [rbp-50h] BYREF
  __int64 v43[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v45; // [rsp+D8h] [rbp+10h]
  LPDWORD v46; // [rsp+E8h] [rbp+20h]

  v46 = lpcchValueName;
  v45 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v42 = 0LL;
  v11 = 0LL;
  v43[0] = 0LL;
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
  v15 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v42, v43);
  v33 = v15;
  if ( v15 )
    goto LABEL_31;
  v39 = 0;
  v16 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
  {
    v40 = -2;
  }
  else
  {
    LOWORD(v16) = 2 * v16;
    v40 = v16;
  }
  v41 = lpValueName;
  LODWORD(v35) = 0;
  v34 = 0;
  if ( v13 )
    v17 = *v13;
  else
    v17 = 0;
  v37 = v17;
  LODWORD(lpReserved) = v17;
  v18 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16, v14) )
      goto LABEL_13;
    LODWORD(Src) = 0;
    v26 = v18 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v25, v24)
      || (unsigned int)BaseRegGetVersion(v26, &Src)
      || (unsigned int)((_DWORD)Src - 5) <= 5 )
    {
      v15 = RemoteRegEnumValueWrapper(v26, v45, &v39, &v34, v12, &lpReserved, &v35);
      v33 = v15;
      v11 = 0LL;
      if ( v15 && v15 != 234 )
        goto LABEL_13;
      v19 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_14;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Src = Heap;
      v38 = Heap;
      if ( !Heap )
      {
        v15 = 8;
        v11 = 0LL;
LABEL_59:
        v33 = v15;
LABEL_31:
        if ( v11 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          v15 = v33;
        }
        goto LABEL_25;
      }
      v28 = RemoteRegEnumValueWrapper(v26, v45, &v39, &v34, Heap, &lpReserved, &v35);
      v33 = v28;
      v11 = Src;
      if ( v28 && v28 != 234 )
      {
        v29 = (unsigned int)lpReserved;
LABEL_46:
        if ( !v28 )
        {
          if ( (v34 - 1 <= 1 || v34 == 7) && v29 >= 2 )
          {
            v29 -= 2;
            LODWORD(lpReserved) = v29;
          }
          if ( v29 > v17 )
            v33 = 13;
          else
            memcpy_0(v12, Src, v29);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        v15 = v33;
        goto LABEL_13;
      }
      v29 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_46;
    }
    v15 = 13;
    goto LABEL_59;
  }
  v15 = LocalBaseRegEnumValue(KeyHandle, v12, (__int64)&lpReserved, (__int64)&v35);
  v33 = v15;
LABEL_13:
  v19 = (unsigned int)lpReserved;
LABEL_14:
  if ( v15 || !v12 )
  {
    v20 = v34;
  }
  else
  {
    v20 = v34;
    if ( (v34 - 1 <= 1 || v34 == 7) && v19 > 2 )
    {
      v21 = v19 >> 1;
      if ( *(_WORD *)&v12[2 * (unsigned int)(v21 - 1)] )
      {
        if ( (unsigned __int64)v19 + 2 <= *v13 )
          *(_WORD *)&v12[2 * v21] = 0;
      }
    }
  }
  if ( v39 >= 2u )
    *lpcchValueName = (v39 >> 1) - 1;
  if ( v13 )
    *v13 = v19;
  v11 = 0LL;
  if ( !lpType )
    goto LABEL_31;
  *lpType = v20;
LABEL_25:
  v38 = v42;
  if ( v42 )
    BaseRegCloseKeyInternal(&v38);
  v22 = v43[0];
  if ( v43[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v22 + 8))-- == 1 )
    {
      v31 = *(_QWORD **)(v22 + 16);
      v32 = v31[1];
      if ( v22 != v32 || *(_QWORD *)v22 != *v31 )
      {
        v10 = (HKEY *)v22;
        *(_QWORD *)(*(_QWORD *)(v22 + 16) + 8LL) = RemoveUnitFromList(v32, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v33;
    }
  }
  return v15;
}
