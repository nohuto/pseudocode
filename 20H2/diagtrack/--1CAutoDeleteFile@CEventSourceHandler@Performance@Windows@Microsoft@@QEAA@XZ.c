/*
 * XREFs of ??1CAutoDeleteFile@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1802A343C
 * Callers:
 *     _Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider_Performance::DelayLoad::CFakeSRWLock__::_1_::dtor$0 @ 0x1802CC5EC (_Microsoft--Windows--Performance--CEventSourceHandler--LoadProvider_Performance--DelayLoad--CFak.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::CAutoDeleteFile::~CAutoDeleteFile(LPCWSTR *this)
{
  DeleteFileW(*this);
}
