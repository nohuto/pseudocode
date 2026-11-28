/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140009104
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x140001230 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_14009A8B8 = 0LL;
  phModule = 0LL;
  xmmword_14009A8A8 = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      *(_QWORD *)&xmmword_14009A8A8 = GetProcAddress(phModule, "EtwEventUnregister");
      *((_QWORD *)&xmmword_14009A8A8 + 1) = GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_14009A8B8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi
        || !(_QWORD)xmmword_14009A8A8
        || !*((_QWORD *)&xmmword_14009A8A8 + 1)
        || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_14009A8B8 = 0LL;
        xmmword_14009A8A8 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}
