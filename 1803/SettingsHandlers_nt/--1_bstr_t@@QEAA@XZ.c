/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x1801B4190
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x1801B657A (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(_bstr_t::Data_t **this)
{
  _bstr_t::_Free(this);
}
