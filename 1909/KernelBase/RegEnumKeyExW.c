/*
 * XREFs of RegEnumKeyExW @ 0x180030900
 * Callers:
 *     RegDeleteTreeW @ 0x18000D1A0 (RegDeleteTreeW.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001FC34 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180025A00 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180026290 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     SHRegEnumUSKeyW @ 0x18006F870 (SHRegEnumUSKeyW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800760D8 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegCopyTreeW @ 0x1800D5A20 (RegCopyTreeW.c)
 *     RemovePackageFromFamilyXref @ 0x1800DE8D0 (RemovePackageFromFamilyXref.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE3D4 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegEnumKey @ 0x180033AF0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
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
  HKEY *v10; // rbx
  LPWSTR v11; // r14
  LPDWORD v12; // r13
  LSTATUS v13; // edi
  unsigned __int64 v14; // r14
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // cx
  __int64 v17; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  LSTATUS v22; // [rsp+30h] [rbp-78h]
  DWORD *v23; // [rsp+38h] [rbp-70h] BYREF
  __int64 v24; // [rsp+40h] [rbp-68h] BYREF
  int v25; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v26; // [rsp+50h] [rbp-58h]
  unsigned __int16 v27; // [rsp+58h] [rbp-50h] BYREF
  __int16 v28; // [rsp+5Ah] [rbp-4Eh]
  LPWSTR v29; // [rsp+60h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+B8h] [rbp+10h]
  LPDWORD v32; // [rsp+C8h] [rbp+20h]

  v32 = lpcchName;
  Index = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  v12 = lpcchClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v23, &v24);
  v22 = v13;
  if ( !v13 )
  {
    v27 = 0;
    if ( (*lpcchName & 0x7FFFFFFF) > 0x7FFF )
      v28 = -2;
    else
      v28 = 2 * *lpcchName;
    v29 = lpName;
    if ( v11 )
    {
      LOWORD(v25) = 0;
      HIWORD(v25) = 2 * *(_WORD *)v12;
      v26 = v11;
    }
    else
    {
      v25 = 0;
      v26 = 0LL;
    }
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        v13 = RemoteRegEnumKeyWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, Index, &v27, &v25, lpftLastWriteTime);
        v22 = v13;
      }
    }
    else
    {
      v13 = LocalBaseRegEnumKey(KeyHandle, Index, (__int64)lpftLastWriteTime);
      v22 = v13;
    }
    v15 = v27;
    if ( v27 >= 2u )
    {
      v15 = v27 - 2;
      v27 -= 2;
    }
    v16 = v25;
    if ( (unsigned __int16)v25 >= 2u )
    {
      v16 = v25 - 2;
      LOWORD(v25) = v25 - 2;
    }
    if ( !v13 )
      *lpcchName = v15 >> 1;
    if ( v12 )
      *v12 = v16 >> 1;
  }
  lpReserved = v23;
  if ( v23 )
    BaseRegCloseKeyInternal(&lpReserved);
  v17 = v24;
  if ( v24 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v17 + 8))-- == 1 )
    {
      v20 = *(_QWORD **)(v17 + 16);
      v21 = v20[1];
      if ( v17 != v21 || *(_QWORD *)v17 != *v20 )
      {
        v10 = (HKEY *)v17;
        *(_QWORD *)(*(_QWORD *)(v17 + 16) + 8LL) = RemoveUnitFromList(v21, v17);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v22;
    }
  }
  return v13;
}
