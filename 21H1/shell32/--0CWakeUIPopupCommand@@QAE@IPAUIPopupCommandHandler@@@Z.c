/*
 * XREFs of ??0CWakeUIPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69C42394
 * Callers:
 *     ?_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z @ 0x69C42DA5 (-_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x69AD5EE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ.c)
 */

CWakeUIPopupCommand *__thiscall CWakeUIPopupCommand::CWakeUIPopupCommand(
        CWakeUIPopupCommand *this,
        unsigned int a2,
        struct IPopupCommandHandler *a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(this);
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &CWakeUIPopupCommand::`vftable';
  *((_DWORD *)this + 4) = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 4);
  return this;
}
