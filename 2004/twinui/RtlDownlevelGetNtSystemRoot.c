/*
 * XREFs of RtlDownlevelGetNtSystemRoot @ 0x18009BA00
 * Callers:
 *     AslEnvVarQuery @ 0x18006E628 (AslEnvVarQuery.c)
 *     AslEnvBuildBasic @ 0x18006EBCC (AslEnvBuildBasic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v3; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_180599450;
  if ( !qword_180599450 )
  {
    v0 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v3 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v0 = ProcAddress();
      FreeLibrary(v3);
    }
    qword_180599450 = v0;
  }
  return v0;
}
