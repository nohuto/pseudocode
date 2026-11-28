/*
 * XREFs of RtlDownlevelGetNtSystemRoot @ 0x180012500
 * Callers:
 *     AslEnvVarQuery @ 0x18004EECC (AslEnvVarQuery.c)
 *     AslEnvBuildBasic @ 0x18004F46C (AslEnvBuildBasic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *__fastcall RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v3; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = (__int64)CachedValue;
  if ( !CachedValue )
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
    CachedValue = (const wchar_t *)v0;
  }
  return (const wchar_t *)v0;
}
