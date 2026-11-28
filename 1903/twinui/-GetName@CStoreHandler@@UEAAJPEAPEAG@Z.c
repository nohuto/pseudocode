/*
 * XREFs of ?GetName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18026D2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::GetName(CStoreHandler *this, wchar_t **ppsz)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>(
           this,
           (unsigned int)ppsz,
           L"56441d6e-0394-4967-b1a3-22cb6218e1f6",
           0x24uLL,
           v3,
           ppsz);
}
