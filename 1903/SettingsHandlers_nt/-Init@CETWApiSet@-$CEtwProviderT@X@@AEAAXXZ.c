/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180014C04
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800023A0 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_18036EAE0 = 0LL;
  phModule = 0LL;
  xmmword_18036EAD0 = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      *(_QWORD *)&xmmword_18036EAD0 = GetProcAddress(phModule, "EtwEventUnregister");
      *((_QWORD *)&xmmword_18036EAD0 + 1) = GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_18036EAE0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi
        || !(_QWORD)xmmword_18036EAD0
        || !*((_QWORD *)&xmmword_18036EAD0 + 1)
        || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_18036EAE0 = 0LL;
        xmmword_18036EAD0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}
