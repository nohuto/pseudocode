/*
 * XREFs of ?IsSearchPaneInitialized@CSearchServicesProvider@@UEAAJXZ @ 0x1803534F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSearchServicesProvider::IsSearchPaneInitialized(CSearchServicesProvider *this)
{
  return *((_QWORD *)this + 14) == 0LL;
}
