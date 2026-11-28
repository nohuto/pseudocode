/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001C070
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001BFDC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     FreeLibrary @ 0x180017140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18001B030 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  signed int result; // eax
  HMODULE Library; // rdi
  __int64 v2; // rbx
  FARPROC ProcAddress; // rax
  signed int LastError; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+50h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  Library = LoadLibraryExW(L"Bcrypt.dll", 0LL, 0);
  if ( Library )
  {
    v2 = 0LL;
    while ( 1 )
    {
      ProcAddress = GetProcAddress(Library, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v2]);
      *(_QWORD *)((char *)v5 + v2 * 8) = ProcAddress;
      if ( !ProcAddress )
        break;
      if ( (unsigned __int64)++v2 >= 7 )
      {
        *(_OWORD *)&Common::BcryptLibrary::functions = v5[0];
        xmmword_18026D330 = v5[1];
        xmmword_18026D340 = v5[2];
        qword_18026D350 = v6;
        Common::BcryptLibrary::bcryptModule = Library;
        return 0;
      }
    }
    LastError = GetLastError();
    FreeLibrary(Library);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return LastError;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
