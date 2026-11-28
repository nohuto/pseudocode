/*
 * XREFs of RegGetKeySecurity @ 0x18000F9C0
 * Callers:
 *     DuplicateKey @ 0x1800D6660 (DuplicateKey.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800E64D0 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x180025E90 (BaseRegGetUserAndMachineClass.c)
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x180094144 (BaseRegGetKeySecurityOldInternal.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800D6160 (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v6; // rdi
  HKEY v7; // rsi
  LSTATUS result; // eax
  BOOL v9; // r13d
  __int64 v10; // r8
  unsigned int v11; // r14d
  LSTATUS KeySecurity; // ebx
  NTSTATUS UserAndMachineClass; // eax
  HKEY v14; // rax
  void *Src; // [rsp+30h] [rbp-88h] BYREF
  size_t Size; // [rsp+38h] [rbp-80h]
  void *v17; // [rsp+40h] [rbp-78h] BYREF
  DWORD v18; // [rsp+48h] [rbp-70h]
  int v19; // [rsp+4Ch] [rbp-6Ch]
  LSTATUS v20; // [rsp+50h] [rbp-68h]
  HKEY v21; // [rsp+58h] [rbp-60h]
  HKEY v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+68h] [rbp-50h] BYREF
  __int64 v24; // [rsp+70h] [rbp-48h] BYREF
  HKEY v25[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY hKeya; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v28; // [rsp+D0h] [rbp+18h]
  LPDWORD v29; // [rsp+D8h] [rbp+20h]

  v29 = lpcbSecurityDescriptor;
  v28 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  hKeya = hKey;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v9 = hKey == HKEY_CLASSES_ROOT;
  if ( ((unsigned __int64)(hKey + 0x20000000) <= 7
     && (v10 = 239LL, _bittest64(&v10, (unsigned __int64)(hKey + 0x20000000)))
     || hKey == HKEY_PERFORMANCE_TEXT
     || hKey == HKEY_PERFORMANCE_NLSTEXT)
    && (SecurityInformation & 8) != 0 )
  {
    v11 = (SecurityInformation & 7) != 0 ? 16908288 : 0x1000000;
    result = OpenPredefinedKeyForSpecialAccess(hKey, v11, &hKeya);
    KeySecurity = result;
    if ( result )
      return result;
    v6 = hKeya;
    v21 = hKeya;
  }
  else
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, &hKeya, &v24, &v23);
    v11 = 0x2000000;
  }
  if ( !KeySecurity )
  {
    if ( ((unsigned __int8)hKeya & 1) == 0 && (((unsigned __int8)hKeya & 2) != 0 || v9) )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, hKeya, v11, v25, &Src);
      if ( UserAndMachineClass < 0 )
      {
        KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_45;
      }
      if ( v25[0] )
      {
        v14 = (HKEY)Src;
        if ( Src )
        {
          v7 = (HKEY)Src;
          if ( v25[0] != hKeya )
            v7 = v25[0];
          v22 = v7;
          if ( v9 )
            v14 = v25[0];
          hKeya = v14;
        }
      }
    }
    v17 = pSecurityDescriptor;
    v18 = *lpcbSecurityDescriptor;
    v19 = 0;
    if ( ((unsigned __int8)hKeya & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        Src = 0LL;
        Size = 0LL;
        KeySecurity = SafeBaseRegGetKeySecurity(
                        (unsigned __int64)hKeya & 0xFFFFFFFFFFFFFFFEuLL,
                        SecurityInformationa,
                        &v17,
                        &Src);
        v20 = KeySecurity;
        if ( !KeySecurity )
        {
          if ( (unsigned int)Size <= v18 && Src )
            memcpy_0(v17, Src, (unsigned int)Size);
          else
            KeySecurity = 1783;
        }
        v18 = Size;
        if ( Src && (unsigned __int8)IsBaseRegCloseKeyPresent() )
          MIDL_user_free_Ext(Src);
        if ( (!KeySecurity || KeySecurity == 234) && v18 > 0x7FFF0000
          || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
        {
          KeySecurity = 13;
          goto LABEL_45;
        }
      }
    }
    else
    {
      KeySecurity = BaseRegGetKeySecurityOldInternal(hKeya, SecurityInformationa);
    }
    *lpcbSecurityDescriptor = v18;
  }
LABEL_45:
  if ( v7 )
    NtClose(v7);
  if ( v6 )
    RegCloseKey(v6);
  CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
  return KeySecurity;
}
