/*
 * XREFs of __security_init_cookie @ 0x1800AE8FC
 * Callers:
 *     _DllMainCRTStartup @ 0x1800ADED0 (_DllMainCRTStartup.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_init_cookie()
{
  uintptr_t v0; // rax
  uintptr_t v1; // rcx
  unsigned __int64 cookie; // [rsp+30h] [rbp+10h] BYREF
  FT systime; // [rsp+38h] [rbp+18h] BYREF
  _LARGE_INTEGER perfctr; // [rsp+40h] [rbp+20h] BYREF

  systime.ft_scalar = 0LL;
  v0 = _security_cookie;
  if ( _security_cookie == 0x2B992DDFA232LL )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&systime);
    cookie = systime.ft_scalar;
    cookie ^= GetCurrentProcessId();
    cookie ^= GetCurrentThreadId();
    cookie ^= (unsigned __int64)GetTickCount() << 24;
    cookie ^= (unsigned __int64)&cookie ^ GetTickCount();
    QueryPerformanceCounter(&perfctr);
    v0 = (cookie ^ perfctr.QuadPart ^ ((unsigned __int64)perfctr.LowPart << 32)) & 0xFFFFFFFFFFFFLL;
    v1 = v0;
    if ( v0 == 0x2B992DDFA232LL )
    {
      v0 = 0x2B992DDFA233LL;
      v1 = 0x2B992DDFA233LL;
    }
    _security_cookie = v1;
  }
  _security_cookie_complement = ~v0;
}
