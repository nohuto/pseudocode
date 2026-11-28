/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x18010238C
 * Callers:
 *     RegisterStateLock @ 0x180102EB0 (RegisterStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CreateFileW @ 0x180035F80 (CreateFileW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180086DAC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18008D400 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180102568 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateLock::Register(StateSpace *a1)
{
  int LastErrorMsg; // ebx
  HANDLE FileW; // rax
  const char *dwCreationDisposition; // [rsp+20h] [rbp-28h]
  const char *v5; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp+8h] BYREF

  lpFileName = 0LL;
  LastErrorMsg = StateLock::BuildFilename(a1, (unsigned __int16 **)&lpFileName);
  if ( LastErrorMsg >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x43,
                       (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                       "get",
                       dwCreationDisposition);
    }
    else
    {
      LastErrorMsg = 0;
      if ( FileW )
        CloseHandle(FileW);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)LastErrorMsg,
      (int)"BuildFilename",
      v5);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>((PVOID)lpFileName);
  return (unsigned int)LastErrorMsg;
}
