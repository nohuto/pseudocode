/*
 * XREFs of ?QueryInterface@RudeWindowWin32Functions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RudeWindowWin32Functions::QueryInterface(
        RudeWindowWin32Functions *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`RudeWindowWin32Functions::QueryInterface'::`2'::qit, a2, a3);
}
