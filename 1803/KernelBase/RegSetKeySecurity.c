/*
 * XREFs of RegSetKeySecurity @ 0x180055FA0
 * Callers:
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800D5DEC (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D6F58 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSDToRpcSD @ 0x180057CD4 (MapSDToRpcSD.c)
 *     LocalBaseRegSetKeySecurity @ 0x180057E98 (LocalBaseRegSetKeySecurity.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800C0E84 (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY v5; // rdi
  void *v6; // rsi
  BOOL v7; // r12d
  LSTATUS v8; // ebx
  unsigned int v9; // r14d
  HANDLE v10; // rdx
  LSTATUS result; // eax
  __int64 v12; // rdx
  NTSTATUS UserAndMachineClass; // eax
  void *v14; // rax
  LSTATUS v15; // [rsp+30h] [rbp-68h]
  PVOID v16; // [rsp+40h] [rbp-58h] BYREF
  HKEY v17; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v18; // [rsp+50h] [rbp-48h] BYREF
  void *v19; // [rsp+58h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF
  HANDLE v22; // [rsp+B8h] [rbp+20h]

  Handle = hKey;
  v5 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v7 = hKey == HKEY_CLASSES_ROOT;
  if ( hKey != HKEY_PERFORMANCE_TEXT
    && ((unsigned __int64)(hKey + 0x20000000) > 7
     || (v12 = 239LL, !_bittest64(&v12, (unsigned __int64)(hKey + 0x20000000))))
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v17, &v16);
    v9 = 0x2000000;
    v10 = Handle;
    goto LABEL_6;
  }
  v9 = 50331648;
  if ( (SecurityInformation & 4) != 0 )
  {
    v9 = 50593792;
  }
  else if ( (SecurityInformation & 1) != 0 )
  {
    v9 = 50855936;
  }
  result = OpenPredefinedKeyForSpecialAccess(hKey, v9, &Handle);
  v8 = result;
  if ( !result )
  {
    v10 = Handle;
    v5 = (HKEY)Handle;
    v22 = Handle;
LABEL_6:
    if ( !v8 )
    {
      if ( ((unsigned __int8)v10 & 1) != 0 || ((unsigned __int8)v10 & 2) == 0 && !v7 )
      {
LABEL_10:
        P[0] = 0LL;
        v8 = MapSDToRpcSD(pSecurityDescriptor);
        v15 = v8;
        if ( !v8 )
        {
          if ( ((unsigned __int8)Handle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
              v15 = BaseRegSetKeySecurity((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL, SecurityInformation, P);
          }
          else
          {
            v15 = LocalBaseRegSetKeySecurity(Handle, SecurityInformation);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
          if ( v6 )
            NtClose(v6);
          v8 = v15;
        }
        goto LABEL_16;
      }
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, v10, v9, &v18, &v19);
      if ( UserAndMachineClass >= 0 )
      {
        if ( v18 )
        {
          v14 = v19;
          if ( v19 )
          {
            v6 = v19;
            if ( v18 != Handle )
              v6 = v18;
            if ( v7 )
              v14 = v18;
            Handle = v14;
          }
        }
        goto LABEL_10;
      }
      v8 = RtlNtStatusToDosError(UserAndMachineClass);
    }
LABEL_16:
    if ( v5 )
      RegCloseKey(v5);
    CLOSE_LOCAL_HANDLE_INTERNAL(v17, v16);
    return v8;
  }
  return result;
}
