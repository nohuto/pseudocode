/*
 * XREFs of RegEnumKeyExW @ 0x18002D040
 * Callers:
 *     GetSpecificDynamicTimeZoneInformation @ 0x18000CF0C (GetSpecificDynamicTimeZoneInformation.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180038E64 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800463B4 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     RegDeleteTreeW @ 0x18006BFB0 (RegDeleteTreeW.c)
 *     SHRegEnumUSKeyW @ 0x18006EF20 (SHRegEnumUSKeyW.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180080B40 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     RemovePackageFromFamilyXref @ 0x180083630 (RemovePackageFromFamilyXref.c)
 *     RegCopyTreeW @ 0x180084450 (RegCopyTreeW.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9700 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegEnumKey @ 0x18002FAB0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007174C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegEnumKeyExW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  LPWSTR v11; // r15
  __int64 v12; // rdx
  LSTATUS v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // r15
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  HKEY *v18; // r14
  __int64 v19; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-68h]
  DWORD *v25; // [rsp+38h] [rbp-60h] BYREF
  __int64 v26; // [rsp+40h] [rbp-58h] BYREF
  int v27; // [rsp+48h] [rbp-50h] BYREF
  LPWSTR v28; // [rsp+50h] [rbp-48h]
  unsigned __int16 v29; // [rsp+58h] [rbp-40h] BYREF
  __int16 v30; // [rsp+5Ah] [rbp-3Eh]
  LPWSTR v31; // [rsp+60h] [rbp-38h]
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  LPDWORD v33; // [rsp+B8h] [rbp+20h]

  v33 = lpcchName;
  KeyHandle = hKey;
  v25 = 0LL;
  v26 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v25, &v26);
  v24 = v13;
  if ( !v13 )
  {
    v29 = 0;
    v14 = *lpcchName;
    LODWORD(v14) = v14 & 0x7FFFFFFF;
    if ( (unsigned int)v14 > 0x7FFF )
      v30 = -2;
    else
      v30 = 2 * *(_WORD *)lpcchName;
    v31 = lpName;
    if ( v11 )
    {
      LOWORD(v27) = 0;
      v14 = *(unsigned __int16 *)lpcchClass;
      LOWORD(v14) = 2 * v14;
      HIWORD(v27) = v14;
      v28 = v11;
    }
    else
    {
      v27 = 0;
      v28 = 0LL;
    }
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14, v12) )
      {
        v13 = RemoteRegEnumKeyWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &v29, &v27, lpftLastWriteTime);
        v24 = v13;
      }
    }
    else
    {
      v13 = LocalBaseRegEnumKey(KeyHandle, dwIndex, (__int64)lpftLastWriteTime);
      v24 = v13;
    }
    v16 = v29;
    if ( v29 >= 2u )
    {
      v16 = v29 - 2;
      v29 -= 2;
    }
    v17 = v27;
    if ( (unsigned __int16)v27 >= 2u )
    {
      v17 = v27 - 2;
      LOWORD(v27) = v27 - 2;
    }
    if ( !v13 )
      *lpcchName = v16 >> 1;
    if ( lpcchClass )
      *lpcchClass = v17 >> 1;
  }
  lpReserved = v25;
  v18 = 0LL;
  if ( v25 )
    BaseRegCloseKeyInternal(&lpReserved);
  v19 = v26;
  if ( v26 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v19 + 16);
      v23 = v22[1];
      if ( v19 != v23 || *(_QWORD *)v19 != *v22 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v23, v19);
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
  return v13;
}
