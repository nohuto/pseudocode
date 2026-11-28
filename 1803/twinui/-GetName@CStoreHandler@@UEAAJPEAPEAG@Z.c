/*
 * XREFs of ?GetName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x1801DC030
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::GetName(CStoreHandler *this, unsigned __int16 **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)this,
           (__int64)a2,
           L"56441d6e-0394-4967-b1a3-22cb6218e1f6",
           0x24uLL,
           v3,
           a2);
}
