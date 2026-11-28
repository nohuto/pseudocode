/*
 * XREFs of RegQueryInfoKeyW @ 0x180027A30
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18000ABD4 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007BBE0 (SHRegQueryInfoUSKeyW.c)
 *     DuplicateKey @ 0x1800D6660 (DuplicateKey.c)
 *     DeletePackageFullName @ 0x1800DD818 (DeletePackageFullName.c)
 *     RemoveExtensionProgIds @ 0x1800DE290 (RemoveExtensionProgIds.c)
 *     TelpReadMdmSetting @ 0x1800F0D7C (TelpReadMdmSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800F1074 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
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
  HKEY *v14; // rdi
  LSTATUS InfoKeyOldInternal; // ebx
  unsigned int *v16; // r14
  LPDWORD v17; // r12
  char *v18; // rcx
  LPDWORD v19; // r13
  unsigned __int64 v20; // r15
  __int64 v21; // rcx
  DWORD v22; // ecx
  DWORD v23; // eax
  __int64 v24; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v29; // [rsp+50h] [rbp-98h]
  unsigned int v30; // [rsp+54h] [rbp-94h] BYREF
  DWORD v31; // [rsp+58h] [rbp-90h] BYREF
  __int64 v32; // [rsp+5Ch] [rbp-8Ch] BYREF
  DWORD v33; // [rsp+64h] [rbp-84h] BYREF
  __int64 v34; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v35; // [rsp+70h] [rbp-78h] BYREF
  __int64 v36; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int16 v37; // [rsp+80h] [rbp-68h] BYREF
  __int16 v38; // [rsp+82h] [rbp-66h]
  LPWSTR v39; // [rsp+88h] [rbp-60h]
  __int64 v40; // [rsp+90h] [rbp-58h] BYREF
  __int64 v41; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v42[9]; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v44; // [rsp+100h] [rbp+18h]
  __int64 v45; // [rsp+108h] [rbp+20h] BYREF

  v44 = lpcchClass;
  KeyHandle = hKey;
  v14 = 0LL;
  v33 = 0;
  v31 = 0;
  LODWORD(v34) = 0;
  LODWORD(v45) = 0;
  v32 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v30 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKeyOldInternal = MapPredefinedHandleInternal(hKey, &KeyHandle, &v40, &v41);
  v29 = InfoKeyOldInternal;
  if ( !InfoKeyOldInternal )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = &v30;
    v17 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v16 = 0LL;
    v18 = (char *)&v32 + 4;
    v19 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v18 = 0LL;
    v37 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v38 = 2 * *lpcchClass;
      v39 = lpClass;
    }
    else
    {
      v38 = 0;
      v39 = 0LL;
    }
    v20 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKeyOldInternal = BaseRegQueryInfoKeyOldInternal(
                             KeyHandle,
                             (__int64)v16,
                             (__int64)&v34,
                             (__int64)&v45,
                             (__int64)&v32,
                             (__int64)v18,
                             (__int64)&v36);
      v29 = InfoKeyOldInternal;
      goto LABEL_18;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18) )
      goto LABEL_18;
    v16 = &v30;
    v35 = &v30;
    InfoKeyOldInternal = RemoteRegQueryInfoKeyWrapper(
                           v20 & 0xFFFFFFFFFFFFFFFEuLL,
                           &v37,
                           &v33,
                           &v31,
                           &v30,
                           &v34,
                           &v45,
                           &v32,
                           (char *)&v32 + 4,
                           &v36);
    v29 = InfoKeyOldInternal;
    if ( InfoKeyOldInternal && InfoKeyOldInternal != 234 || v31 <= 0x7FFF0000 )
    {
      if ( InfoKeyOldInternal && InfoKeyOldInternal != 234 || v30 <= 0x7FFF0000 )
      {
        if ( !InfoKeyOldInternal || InfoKeyOldInternal == 234 )
        {
          v21 = (unsigned int)v45;
          if ( (unsigned int)v45 > 0x7FFF0000 )
          {
            InfoKeyOldInternal = 13;
            v29 = 13;
            goto LABEL_71;
          }
        }
        else
        {
          v21 = (unsigned int)v45;
        }
        if ( InfoKeyOldInternal && InfoKeyOldInternal != 234 || (unsigned int)v32 <= 0x7FFF0000 )
        {
          if ( InfoKeyOldInternal && InfoKeyOldInternal != 234 || HIDWORD(v32) <= 0x7FFF0000 )
          {
            if ( InfoKeyOldInternal )
              goto LABEL_19;
            LODWORD(v35) = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
              && !(unsigned int)BaseRegGetVersion(v20 & 0xFFFFFFFFFFFFFFFEuLL, &v35)
              && (unsigned int)((_DWORD)v35 - 5) > 5 )
            {
              LODWORD(v21) = 2 * v45;
              LODWORD(v32) = 2 * v32;
              goto LABEL_19;
            }
LABEL_18:
            LODWORD(v21) = v45;
LABEL_19:
            v31 >>= 1;
            if ( v16 )
              v30 >>= 1;
            v22 = (unsigned int)v21 >> 1;
            LODWORD(v45) = v22;
            if ( lpcchClass )
            {
              if ( v37 )
              {
                if ( (v37 & 0xFFFE) != 0 )
                  v23 = (v37 >> 1) - 1;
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
              *lpcSubKeys = v33;
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v31;
            if ( v17 )
              *v17 = v30;
            if ( lpcValues )
              *lpcValues = v34;
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v22;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v32;
            if ( v19 )
              *v19 = HIDWORD(v32);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = (struct _FILETIME)v36;
            goto LABEL_71;
          }
          InfoKeyOldInternal = 13;
          v29 = 13;
        }
        else
        {
          InfoKeyOldInternal = 13;
          v29 = 13;
        }
      }
      else
      {
        InfoKeyOldInternal = 13;
        v29 = 13;
      }
    }
    else
    {
      InfoKeyOldInternal = 13;
      v29 = 13;
    }
  }
LABEL_71:
  v42[0] = v40;
  if ( v40 )
    BaseRegCloseKeyInternal(v42);
  v24 = v41;
  if ( v41 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v24 + 16);
      v27 = v26[1];
      if ( v24 != v27 || *(_QWORD *)v24 != *v26 )
      {
        v14 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v27, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v29;
    }
  }
  return InfoKeyOldInternal;
}
