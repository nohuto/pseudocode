/*
 * XREFs of _DesktopData::GetDataForTracelog_::_1_::dtor$3 @ 0x180139FEB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopData::GetDataForTracelog_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 128);
}
