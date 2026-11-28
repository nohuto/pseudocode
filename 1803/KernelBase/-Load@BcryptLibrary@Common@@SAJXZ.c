/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18004328C
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180042FC4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     GetProcAddress @ 0x1800189A0 (GetProcAddress.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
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
        xmmword_18023F638 = v5[1];
        xmmword_18023F648 = v5[2];
        qword_18023F658 = v6;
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
