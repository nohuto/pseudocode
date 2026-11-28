/*
 * XREFs of ??$Make@VCModernErrorDialogCommand@@HPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QAH$$QAPAUIPopupCommandHandler@@@Z @ 0x69AD5EAA
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YGKPAX@Z @ 0x69AD6770 (-_ExecModernErrorDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CModernErrorDialogCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69AD5F4C (--0CModernErrorDialogCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(
        _DWORD *a1,
        unsigned int *a2,
        struct IPopupCommandHandler **a3)
{
  CModernErrorDialogCommand *v5; // eax
  CModernErrorDialogCommand *v6; // eax

  *a1 = 0;
  v5 = (CModernErrorDialogCommand *)operator new(0x14u);
  if ( v5 )
  {
    v6 = CModernErrorDialogCommand::CModernErrorDialogCommand(v5, *a2, *a3);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v6);
  }
  return a1;
}
