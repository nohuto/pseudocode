/*
 * XREFs of ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18002A42C
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001837C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall CreateSystemEvent(LPCWSTR *a1)
{
  HANDLE v2; // rbx
  const WCHAR *v3; // r9
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+20h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(a1[1], 1u, &SecurityDescriptor, 0LL) )
  {
    v3 = *a1;
    EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
    EventAttributes.bInheritHandle = 0;
    EventAttributes.nLength = 24;
    v2 = CreateEventW(&EventAttributes, 0, 0, v3);
    LocalFree(SecurityDescriptor);
  }
  return v2;
}
