/*
 * XREFs of RegQueryInfoKeyW @ 0x180030B20
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001FC34 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007B510 (SHRegQueryInfoUSKeyW.c)
 *     DuplicateKey @ 0x1800D53B0 (DuplicateKey.c)
 *     DeletePackageFullName @ 0x1800DCB0C (DeletePackageFullName.c)
 *     RemoveExtensionProgIds @ 0x1800DD570 (RemoveExtensionProgIds.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE3D4 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800335D0 (LocalBaseRegQueryInfoKey.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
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
  HKEY *v14; // rbx
  LSTATUS InfoKey; // esi
  unsigned int *v16; // r15
  LPDWORD v17; // r13
  char *v18; // rax
  LPDWORD v19; // r12
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  DWORD v22; // ecx
  __int64 v23; // rdi
  DWORD v25; // eax
  _QWORD *v27; // rax
  __int64 v28; // rcx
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
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &v40, &v41);
  v29 = InfoKey;
  if ( !InfoKey )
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
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v16,
                  (__int64)&v34,
                  (__int64)&v45,
                  (__int64)&v32,
                  (__int64)v18,
                  (__int64)&v36);
      v29 = InfoKey;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)((__int64 (*)(void))IsBaseRegCloseKeyPresent)() )
      goto LABEL_15;
    v16 = &v30;
    v35 = &v30;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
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
    v29 = InfoKey;
    if ( InfoKey && InfoKey != 234 || v31 <= 0x7FFF0000 )
    {
      if ( InfoKey && InfoKey != 234 || v30 <= 0x7FFF0000 )
      {
        if ( !InfoKey || InfoKey == 234 )
        {
          v21 = (unsigned int)v45;
          if ( (unsigned int)v45 > 0x7FFF0000 )
          {
            InfoKey = 13;
            v29 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v21 = (unsigned int)v45;
        }
        if ( InfoKey && InfoKey != 234 || (unsigned int)v32 <= 0x7FFF0000 )
        {
          if ( InfoKey && InfoKey != 234 || HIDWORD(v32) <= 0x7FFF0000 )
          {
            if ( InfoKey )
              goto LABEL_16;
            LODWORD(v35) = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
              && !(unsigned int)BaseRegGetVersion(v20 & 0xFFFFFFFFFFFFFFFEuLL, &v35)
              && (unsigned int)((_DWORD)v35 - 5) > 5 )
            {
              LODWORD(v21) = 2 * v45;
              LODWORD(v32) = 2 * v32;
              goto LABEL_16;
            }
LABEL_15:
            LODWORD(v21) = v45;
LABEL_16:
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
                  v25 = (v37 >> 1) - 1;
                else
                  v25 = 0;
                *lpcchClass = v25;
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
            goto LABEL_35;
          }
          InfoKey = 13;
          v29 = 13;
        }
        else
        {
          InfoKey = 13;
          v29 = 13;
        }
      }
      else
      {
        InfoKey = 13;
        v29 = 13;
      }
    }
    else
    {
      InfoKey = 13;
      v29 = 13;
    }
  }
LABEL_35:
  v42[0] = v40;
  if ( v40 )
    BaseRegCloseKeyInternal(v42);
  v23 = v41;
  if ( v41 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v23 + 8))-- == 1 )
    {
      v27 = *(_QWORD **)(v23 + 16);
      v28 = v27[1];
      if ( v23 != v28 || *(_QWORD *)v23 != *v27 )
      {
        v14 = (HKEY *)v23;
        *(_QWORD *)(*(_QWORD *)(v23 + 16) + 8LL) = RemoveUnitFromList(v28, v23);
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
  return InfoKey;
}
