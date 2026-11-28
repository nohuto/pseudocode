/*
 * XREFs of RtlDownlevelGetNtSystemRoot @ 0x1800923BC
 * Callers:
 *     AslEnvVarQuery @ 0x180026B84 (AslEnvVarQuery.c)
 *     AslEnvBuildBasic @ 0x180027124 (AslEnvBuildBasic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v3; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_1805A8018;
  if ( !qword_1805A8018 )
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
    qword_1805A8018 = v0;
  }
  return v0;
}
