/*
 * XREFs of ??0CPrepareDiscDialog@@QAE@PAVCFormatEngine@@HHH@Z @ 0x69C5AB80
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z @ 0x69A28BE5 (-CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z.c)
 */

CPrepareDiscDialog *__thiscall CPrepareDiscDialog::CPrepareDiscDialog(
        CPrepareDiscDialog *this,
        struct CFormatEngine *a2,
        int a3,
        int a4,
        int a5)
{
  int *v7; // [esp+0h] [ebp-10h]
  int *v8; // [esp+4h] [ebp-Ch]
  unsigned __int16 v9; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 14) = a4;
  *((_DWORD *)this + 16) = a5;
  *(_DWORD *)this = &CPrepareDiscDialog::`vftable';
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_WORD *)this + 38) = 0;
  *((_DWORD *)this + 20) = 0;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 1);
  *((_WORD *)this + 10) = 0;
  *((_DWORD *)this + 4) = 1;
  CDBurn_MediaSupportedForBurn(a3, &v9, v7, v8);
  return this;
}
