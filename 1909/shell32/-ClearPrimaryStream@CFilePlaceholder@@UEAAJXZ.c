/*
 * XREFs of ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C6920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C8FF0 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180430CF8 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180431A70 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::ClearPrimaryStream(CFilePlaceholder *this)
{
  int PlaceholderFile; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *((_QWORD *)this + 13) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v3 = *((_QWORD *)this + 13);
    hObject = 0LL;
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v3, 0x40000000LL, 7LL);
    if ( PlaceholderFile >= 0 )
    {
      LODWORD(hObject) = *((_DWORD *)this + 33) & 0xFFFFFFF9;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          0LL,
                          0LL,
                          &hObject,
                          1LL);
      if ( PlaceholderFile >= 0 )
        PlaceholderFile = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(
                            (CFilePlaceholder *)((char *)this - 16),
                            0LL);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)PlaceholderFile;
}
