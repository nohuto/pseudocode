/*
 * XREFs of RegEnumKeyExW @ 0x180027F20
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18000ABD4 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18000C6FC (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180010298 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18001A7E0 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     SHRegEnumUSKeyW @ 0x18006F870 (SHRegEnumUSKeyW.c)
 *     RegCopyTreeW @ 0x1800D6CD0 (RegCopyTreeW.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF600 (RemovePackageFromFamilyXref.c)
 *     TelpReadMdmSetting @ 0x1800F0D7C (TelpReadMdmSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800F1074 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumKeyOld @ 0x180093864 (BaseRegEnumKeyOld.c)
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
  LPWSTR v11; // rdi
  LSTATUS v12; // esi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // cx
  HKEY *v17; // r14
  __int64 v18; // rdi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  LSTATUS v23; // [rsp+30h] [rbp-68h]
  DWORD *v24; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h] BYREF
  int v26; // [rsp+48h] [rbp-50h] BYREF
  LPWSTR v27; // [rsp+50h] [rbp-48h]
  unsigned __int16 v28; // [rsp+58h] [rbp-40h] BYREF
  __int16 v29; // [rsp+5Ah] [rbp-3Eh]
  LPWSTR v30; // [rsp+60h] [rbp-38h]
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  LPDWORD v32; // [rsp+B8h] [rbp+20h]

  v32 = lpcchName;
  KeyHandle = hKey;
  v24 = 0LL;
  v25 = 0LL;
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
  v12 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v24, &v25);
  v23 = v12;
  if ( !v12 )
  {
    v28 = 0;
    v13 = *lpcchName;
    LODWORD(v13) = v13 & 0x7FFFFFFF;
    if ( (unsigned int)v13 <= 0x7FFF )
      v29 = 2 * *lpcchName;
    else
      v29 = -2;
    v30 = lpName;
    if ( v11 )
    {
      LOWORD(v26) = 0;
      v13 = *(unsigned __int16 *)lpcchClass;
      LOWORD(v13) = 2 * v13;
      HIWORD(v26) = v13;
      v27 = v11;
    }
    else
    {
      v26 = 0;
      v27 = 0LL;
    }
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
      {
        v12 = RemoteRegEnumKeyWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &v28, &v26, lpftLastWriteTime);
        v23 = v12;
      }
    }
    else
    {
      v12 = BaseRegEnumKeyOld(KeyHandle, dwIndex, (__int64)lpftLastWriteTime);
      v23 = v12;
    }
    v15 = v28;
    if ( v28 >= 2u )
    {
      v15 = v28 - 2;
      v28 -= 2;
    }
    v16 = v26;
    if ( (unsigned __int16)v26 >= 2u )
    {
      v16 = v26 - 2;
      LOWORD(v26) = v26 - 2;
    }
    if ( !v12 )
      *lpcchName = v15 >> 1;
    if ( lpcchClass )
      *lpcchClass = v16 >> 1;
  }
  lpReserved = v24;
  v17 = 0LL;
  if ( v24 )
    BaseRegCloseKeyInternal(&lpReserved);
  v18 = v25;
  if ( v25 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v20 = *(_QWORD **)(v18 + 16);
      v21 = v20[1];
      if ( v18 != v21 || *(_QWORD *)v18 != *v20 )
      {
        v17 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v21, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v17 )
    {
      RegCloseKey(*v17);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      return v23;
    }
  }
  return v12;
}
