/*
 * XREFs of _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$1 @ 0x1801D7DD9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor_1(
        __int64 a1,
        std::unique_ptr<unsigned short [0]> *a2)
{
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 15);
}
