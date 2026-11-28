/*
 * XREFs of RegGetKeySecurity @ 0x180056EC0
 * Callers:
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800D39E4 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegGetKeySecurity @ 0x180057A90 (LocalBaseRegGetKeySecurity.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800C0E84 (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v6; // rdi
  HANDLE v7; // rsi
  BOOL v8; // r15d
  __int64 v9; // r8
  LSTATUS KeySecurity; // ebx
  unsigned int v11; // r14d
  LSTATUS result; // eax
  NTSTATUS UserAndMachineClass; // eax
  HANDLE v14; // rax
  __int64 v15; // rcx
  void *Src; // [rsp+30h] [rbp-88h] BYREF
  size_t Size; // [rsp+38h] [rbp-80h]
  void *v18; // [rsp+40h] [rbp-78h] BYREF
  DWORD v19; // [rsp+48h] [rbp-70h]
  int v20; // [rsp+4Ch] [rbp-6Ch]
  LSTATUS v21; // [rsp+50h] [rbp-68h]
  HANDLE v22; // [rsp+58h] [rbp-60h]
  void *v23; // [rsp+60h] [rbp-58h]
  PVOID v24; // [rsp+68h] [rbp-50h] BYREF
  HKEY v25; // [rsp+70h] [rbp-48h] BYREF
  HANDLE v26[8]; // [rsp+78h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v29; // [rsp+D0h] [rbp+18h]
  LPDWORD v30; // [rsp+D8h] [rbp+20h]

  v30 = lpcbSecurityDescriptor;
  v29 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  Handle = hKey;
  v6 = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v8 = hKey == HKEY_CLASSES_ROOT;
  if ( (hKey == HKEY_PERFORMANCE_TEXT
     || (unsigned __int64)(hKey + 0x20000000) <= 7
     && (v9 = 239LL, _bittest64(&v9, (unsigned __int64)(hKey + 0x20000000)))
     || hKey == HKEY_PERFORMANCE_NLSTEXT)
    && (SecurityInformation & 8) != 0 )
  {
    v11 = (SecurityInformation & 7) != 0 ? 16908288 : 0x1000000;
    result = OpenPredefinedKeyForSpecialAccess(hKey, v11, &Handle);
    KeySecurity = result;
    if ( result )
      return result;
    v6 = (HKEY)Handle;
    v22 = Handle;
  }
  else
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v25, &v24);
    v11 = 0x2000000;
  }
  if ( !KeySecurity )
  {
    if ( ((unsigned __int8)Handle & 1) == 0 && (((unsigned __int8)Handle & 2) != 0 || v8) )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, Handle, v11, v26, &Src);
      if ( UserAndMachineClass < 0 )
      {
        KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_15;
      }
      if ( v26[0] )
      {
        v14 = Src;
        if ( Src )
        {
          v7 = Src;
          if ( v26[0] != Handle )
            v7 = v26[0];
          v23 = v7;
          if ( v8 )
            v14 = v26[0];
          Handle = v14;
        }
      }
    }
    v18 = pSecurityDescriptor;
    v19 = *lpcbSecurityDescriptor;
    v20 = 0;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      {
        Src = 0LL;
        Size = 0LL;
        KeySecurity = SafeBaseRegGetKeySecurity(
                        (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                        SecurityInformationa,
                        &v18,
                        &Src);
        v21 = KeySecurity;
        if ( !KeySecurity )
        {
          if ( (unsigned int)Size <= v19 && Src )
            memcpy_0(v18, Src, (unsigned int)Size);
          else
            KeySecurity = 1783;
        }
        v19 = Size;
        if ( Src && (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          MIDL_user_free_Ext(Src);
        if ( (!KeySecurity || KeySecurity == 234) && v19 > 0x7FFF0000
          || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
        {
          KeySecurity = 13;
          goto LABEL_15;
        }
      }
    }
    else
    {
      KeySecurity = LocalBaseRegGetKeySecurity(Handle, SecurityInformationa);
    }
    *lpcbSecurityDescriptor = v19;
  }
LABEL_15:
  if ( v7 )
    NtClose(v7);
  if ( v6 )
    RegCloseKey(v6);
  CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
  return KeySecurity;
}
