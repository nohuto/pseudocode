/*
 * XREFs of ?v_GetIconResID@CSearchEverywhereTask@@UEAAJPEAUIShellItemArray@@PEAIPEAW4SHSTOCKICONID@@@Z @ 0x1800CE910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchEverywhereTask::v_GetIconResID(
        CSearchEverywhereTask *this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        enum SHSTOCKICONID *a4)
{
  __int64 result; // rax

  *a3 = 323;
  result = 0LL;
  *a4 = SIID_DOCNOASSOC;
  return result;
}
