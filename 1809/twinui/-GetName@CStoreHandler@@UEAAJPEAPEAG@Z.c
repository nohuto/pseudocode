/*
 * XREFs of ?GetName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180250DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::GetName(CStoreHandler *this, char **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)this,
           (__int64)a2,
           (const char *)L"56441d6e-0394-4967-b1a3-22cb6218e1f6",
           0x24uLL,
           v3,
           a2);
}
