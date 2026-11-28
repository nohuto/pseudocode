/*
 * XREFs of ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1803D0524
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803D05F0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1803D1924 (-_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPerUserGlobalMutex::Initialize(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v5; // ebx
  int UserSid; // eax
  unsigned int v7; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  v3 = (unsigned __int16 *)((char *)this + 8);
  v5 = -2147023649;
  if ( !*((_WORD *)this + 4) )
  {
    hMem = 0LL;
    if ( a3
      || (UserSid = CPerUserGlobalMutex::_GetUserSid(this, (unsigned __int16 **)&hMem),
          a3 = (unsigned __int16 *)hMem,
          v5 = UserSid,
          UserSid >= 0) )
    {
      v7 = StringCchPrintfW(v3, 260LL, L"Global\\%s_%s", a2, a3);
      a3 = (unsigned __int16 *)hMem;
      v5 = v7;
    }
    LocalFree(a3);
  }
  return v5;
}
