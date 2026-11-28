/*
 * XREFs of ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18001E430
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCommandStateBase::Initialize(IUnknown **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9

  IUnknown_Set(this + 2, a3);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (_DWORD)a2, v6);
}
