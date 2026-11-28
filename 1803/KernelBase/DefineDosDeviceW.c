/*
 * XREFs of DefineDosDeviceW @ 0x180004B30
 * Callers:
 *     <none>
 * Callees:
 *     CsrBasepDefineDosDevice @ 0x180004C4C (CsrBasepDefineDosDevice.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // r14
  NTSTATUS inited; // eax
  int v7; // esi
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  HMODULE v12; // rdi
  NTSTATUS v13; // eax
  USHORT Length; // cx
  bool v15; // zf
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, __int64, int *); // rax
  ULONG LoadFlags; // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+34h] [rbp-25h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING Name; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  int v23; // [rsp+70h] [rbp+17h] BYREF
  __int64 v24; // [rsp+74h] [rbp+1Bh]
  int v25; // [rsp+7Ch] [rbp+23h]
  __int16 v26; // [rsp+80h] [rbp+27h]

  v18 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2868);
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 4) != 0 && (dwFlags & 2) == 0
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return 0;
  }
  if ( !lpTargetPath )
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
    goto LABEL_9;
  }
  if ( (dwFlags & 1) == 0 )
  {
    if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
    {
      v10 = 3221225523LL;
      goto LABEL_30;
    }
LABEL_9:
    v7 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
    if ( NtPathName.Length && (dwFlags & 1) == 0 )
      RtlFreeUnicodeString(&NtPathName);
    if ( v7 >= 0 )
    {
      if ( (dwFlags & 8) != 0 )
        return 1;
      if ( DestinationString.Length != 4 )
        return 1;
      if ( DestinationString.Buffer[1] != 58 )
        return 1;
      v11 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
      if ( v11 >= 0x1A || v5 )
        return 1;
      v23 = 20;
      v24 = 2LL;
      v12 = 0LL;
      v26 = 2;
      v25 = 1 << v11;
      v13 = RtlInitUnicodeStringEx(&Name, L"USER32.DLL");
      if ( v13 >= 0 )
      {
        Length = Name.Length;
        if ( !Name.Length )
          goto LABEL_44;
        do
        {
          if ( Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
            break;
          v15 = Length == 2;
          Length -= 2;
          Name.Length = Length;
        }
        while ( !v15 );
        if ( !Length )
        {
LABEL_44:
          BaseSetLastNTError(3221225485LL);
          goto LABEL_45;
        }
        BaseAddress = 0LL;
        LoadFlags = 0;
        v13 = LdrLoadDll((PWSTR)1, &LoadFlags, &Name, &BaseAddress);
        if ( v13 >= 0 )
        {
          v12 = (HMODULE)BaseAddress;
          if ( BaseAddress )
          {
            ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, __int64, int *))GetProcAddressForCaller(BaseAddress);
            if ( ProcAddressForCaller )
              ProcAddressForCaller(104LL, &v18, 537LL, 2 * (dwFlags & 2 | 0x4000LL), &v23);
          }
          goto LABEL_45;
        }
      }
      BaseSetLastNTError((unsigned int)v13);
LABEL_45:
      FreeLibrary(v12);
      return 1;
    }
    v10 = (unsigned int)v7;
    goto LABEL_30;
  }
  v9 = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
  if ( v9 >= 0 )
    goto LABEL_9;
  v10 = (unsigned int)v9;
LABEL_30:
  BaseSetLastNTError(v10);
  return 0;
}
