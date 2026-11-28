/*
 * XREFs of _lambda_69c673f3539e8ca6fa0ebd32691871af_::_lambda_69c673f3539e8ca6fa0ebd32691871af_ @ 0x1800611D4
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x180243680 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

_QWORD *__fastcall lambda_69c673f3539e8ca6fa0ebd32691871af_::_lambda_69c673f3539e8ca6fa0ebd32691871af_(
        _QWORD *a1,
        __int64 a2,
        const struct Microsoft::WRL::WeakRef *a3)
{
  *a1 = a2;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 1), a3);
  return a1;
}
