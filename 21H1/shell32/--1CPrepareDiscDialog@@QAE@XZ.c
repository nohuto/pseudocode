/*
 * XREFs of ??1CPrepareDiscDialog@@QAE@XZ @ 0x69C5ABE3
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 */

void __thiscall CPrepareDiscDialog::~CPrepareDiscDialog(CPrepareDiscDialog *this)
{
  CFormatEngine *v1; // [esp-4h] [ebp-4h]

  v1 = (CFormatEngine *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &CPrepareDiscDialog::`vftable';
  CFormatEngine::Release(v1);
}
