/*
 * XREFs of RegQueryInfoKeyW @ 0x18002C800
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180038E64 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007A160 (SHRegQueryInfoUSKeyW.c)
 *     RemoveExtensionProgIds @ 0x180083000 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x1800834F4 (DeletePackageFullName.c)
 *     DuplicateKey @ 0x1800846D4 (DuplicateKey.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9700 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002FE80 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007174C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  __int64 v14; // rdx
  LSTATUS InfoKey; // edi
  LPDWORD v16; // r12
  unsigned int *v17; // r14
  LPDWORD v18; // r13
  unsigned __int64 v19; // r15
  HKEY *v20; // r14
  __int64 v21; // rsi
  DWORD v23; // eax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  LSTATUS v28; // [rsp+50h] [rbp-98h]
  unsigned int v29; // [rsp+54h] [rbp-94h] BYREF
  DWORD v30; // [rsp+58h] [rbp-90h] BYREF
  __int64 v31; // [rsp+5Ch] [rbp-8Ch] BYREF
  DWORD v32; // [rsp+64h] [rbp-84h] BYREF
  __int64 v33; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v34; // [rsp+70h] [rbp-78h] BYREF
  __int64 v35; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int16 v36; // [rsp+80h] [rbp-68h] BYREF
  __int16 v37; // [rsp+82h] [rbp-66h]
  LPWSTR v38; // [rsp+88h] [rbp-60h]
  __int64 v39; // [rsp+90h] [rbp-58h] BYREF
  __int64 v40; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v41[9]; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v43; // [rsp+100h] [rbp+18h]
  __int64 v44; // [rsp+108h] [rbp+20h] BYREF

  v43 = lpcchClass;
  KeyHandle = hKey;
  v32 = 0;
  v30 = 0;
  LODWORD(v33) = 0;
  LODWORD(v44) = 0;
  v31 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v29 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &v39, &v40);
  v28 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = lpcbMaxClassLen;
    v17 = (unsigned int *)((unsigned __int64)&v29 & -(__int64)(lpcbMaxClassLen != 0LL));
    v18 = lpcbSecurityDescriptor;
    v36 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v37 = 2 * *(_WORD *)lpcchClass;
      v38 = lpClass;
    }
    else
    {
      v37 = 0;
      v38 = 0LL;
    }
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (unsigned __int64)&v29 & -(__int64)(lpcbMaxClassLen != 0LL),
                  (__int64)&v33,
                  (__int64)&v44,
                  (__int64)&v31,
                  ((unsigned __int64)&v31 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL),
                  (__int64)&v35);
      v28 = InfoKey;
LABEL_11:
      v30 >>= 1;
      if ( v17 )
        v29 >>= 1;
      LODWORD(v44) = (unsigned int)v44 >> 1;
      if ( lpcchClass )
      {
        if ( v36 )
        {
          if ( (v36 & 0xFFFE) != 0 )
            v23 = (v36 >> 1) - 1;
          else
            v23 = 0;
          *lpcchClass = v23;
        }
        else
        {
          *lpcchClass = 0;
        }
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v32;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v30;
      if ( v16 )
        *v16 = v29;
      if ( lpcValues )
        *lpcValues = v33;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v44;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v31;
      if ( v18 )
        *v18 = HIDWORD(v31);
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v35;
      goto LABEL_30;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(
                             ((unsigned __int64)&v31 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL),
                             v14) )
      goto LABEL_11;
    v17 = &v29;
    v34 = &v29;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v19 & 0xFFFFFFFFFFFFFFFEuLL,
                &v36,
                &v32,
                &v30,
                &v29,
                &v33,
                &v44,
                &v31,
                (char *)&v31 + 4,
                &v35);
    v28 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v30 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v29 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || (unsigned int)v44 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || (unsigned int)v31 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || HIDWORD(v31) <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        LODWORD(v34) = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL, v27) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v34)
            && (unsigned int)((_DWORD)v34 - 5) > 5 )
          {
            LODWORD(v44) = 2 * v44;
            LODWORD(v31) = 2 * v31;
          }
        }
      }
      goto LABEL_11;
    }
    InfoKey = 13;
    v28 = 13;
  }
LABEL_30:
  v41[0] = v39;
  v20 = 0LL;
  if ( v39 )
    BaseRegCloseKeyInternal(v41);
  v21 = v40;
  if ( v40 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v25 = *(_QWORD **)(v21 + 16);
      v26 = v25[1];
      if ( v21 != v26 || *(_QWORD *)v21 != *v25 )
      {
        v20 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v26, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v20 )
    {
      RegCloseKey(*v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      return v28;
    }
  }
  return InfoKey;
}
