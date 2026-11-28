/*
 * XREFs of ??0CModernErrorDialogCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69AD5F4C
 * Callers:
 *     ??$Make@VCModernErrorDialogCommand@@HPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QAH$$QAPAUIPopupCommandHandler@@@Z @ 0x69AD5EAA (--$Make@VCModernErrorDialogCommand@@HPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x69AD5EE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ.c)
 */

CModernErrorDialogCommand *__thiscall CModernErrorDialogCommand::CModernErrorDialogCommand(
        CModernErrorDialogCommand *this,
        unsigned int a2,
        struct IPopupCommandHandler *a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(this);
  *(_DWORD *)this = &CModernErrorDialogCommand::`vftable';
  *((_DWORD *)this + 3) = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 3);
  *((_DWORD *)this + 4) = a2;
  return this;
}
