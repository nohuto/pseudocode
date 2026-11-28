/*
 * XREFs of sub_1803969CC @ 0x1803969CC
 * Callers:
 *     sub_180399740 @ 0x180399740 (sub_180399740.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180395D44 @ 0x180395D44 (sub_180395D44.c)
 */

void __fastcall sub_1803969CC(__int64 a1)
{
  _DWORD *v2; // rdi
  const WCHAR *v3; // r9
  HANDLE v4; // rax
  PSECURITY_DESCRIPTOR v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&stru_1806D8218);
  v2 = (_DWORD *)(a1 + 32);
  if ( !*(_DWORD *)(a1 + 32) && CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638A70, &ppv) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 16) )
        goto LABEL_17;
      if ( (int)sub_180395D44(a1) >= 0
        && ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"D:(A;;FA;;;S-1-5-80-2620923248-4247863784-3378508180-2659151310-2535246811)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        v3 = *(const WCHAR **)(a1 + 24);
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        EventAttributes.bInheritHandle = 0;
        EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
        EventAttributes.nLength = 24;
        v4 = CreateEventW(&EventAttributes, 0, 0, v3);
        v5 = SecurityDescriptor;
        *(_QWORD *)(a1 + 16) = v4;
        LocalFree(v5);
      }
      if ( *(_QWORD *)(a1 + 16) )
      {
LABEL_17:
        if ( (*(int (__fastcall **)(LPVOID, _QWORD, const wchar_t *, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
               ppv,
               *(_QWORD *)(a1 + 24),
               L"ShellPublishing",
               40LL,
               a1 + 32) >= 0
          && !RegisterWaitForSingleObject(
                (PHANDLE)(a1 + 8),
                *(HANDLE *)(a1 + 16),
                sub_1803997D0,
                (PVOID)(unsigned int)*v2,
                0xFFFFFFFF,
                0) )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)*v2);
          *v2 = 0;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
  ReleaseSRWLockExclusive(&stru_1806D8218);
}
