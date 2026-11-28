/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803F5B54
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@W7EAAPEAXI@Z @ 0x180134C00 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComm.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803F3CC4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[35] = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 2));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x90);
  return a1;
}
