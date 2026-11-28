/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803B9F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnapAssistControllerBase@@QEAA@XZ @ 0x1803B9CB0 (--1CSnapAssistControllerBase@@QEAA@XZ.c)
 */

CSnapAssistControllerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vector deleting destructor'(
        CSnapAssistControllerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 33) = -1073741823;
  CSnapAssistControllerBase::~CSnapAssistControllerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
