/*
 * XREFs of ?QueryInterface@RudeWindowWin32Functions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803964E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RudeWindowWin32Functions::QueryInterface(
        RudeWindowWin32Functions *this,
        const _GUID *riid,
        void **ppvObject)
{
  return QISearch(this, `RudeWindowWin32Functions::QueryInterface'::`2'::qit, riid, ppvObject);
}
