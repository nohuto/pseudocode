/*
 * XREFs of sub_140077A60 @ 0x140077A60
 * Callers:
 *     sub_1400150D4 @ 0x1400150D4 (sub_1400150D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

char sub_140077A60()
{
  char v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  FARPROC QueryIsDiskCheckScheduledForNextBoot; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  Library = LoadLibraryExW(L"fmifs.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    QueryIsDiskCheckScheduledForNextBoot = GetProcAddress(Library, "QueryIsDiskCheckScheduledForNextBoot");
    if ( QueryIsDiskCheckScheduledForNextBoot )
    {
      v0 = 0;
      if ( ((unsigned __int8 (__fastcall *)(char *))QueryIsDiskCheckScheduledForNextBoot)(&v5) )
        v0 = v5;
    }
    FreeLibrary(v2);
  }
  return v0;
}
