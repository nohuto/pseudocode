/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BAF50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnapAssistControllerBase@@QEAA@XZ @ 0x1803BACD0 (--1CSnapAssistControllerBase@@QEAA@XZ.c)
 */

CSnapAssistController *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vector deleting destructor'(
        CSnapAssistController *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CSnapAssistControllerBase::~CSnapAssistControllerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
