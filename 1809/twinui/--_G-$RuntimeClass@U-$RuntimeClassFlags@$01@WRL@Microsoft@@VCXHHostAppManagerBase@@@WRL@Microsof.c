/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18042DF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18042DED0 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 */

CXHHostAppManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`scalar deleting destructor'(
        CXHHostAppManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 35) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
