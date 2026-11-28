/*
 * XREFs of ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18032AA90
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x18032C570 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1803267BC (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        __int64 a1,
        bool *a2,
        void *Buffer,
        _DWORD *a4)
{
  unsigned int v6; // edi
  const char *v7; // r9
  int v9; // ecx
  bool v10; // al
  const char *BufferSize; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 92;
  v6 = NtQueryWnfStateData(
         &WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&BufferSize + 1,
         Buffer,
         (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( HIDWORD(BufferSize) && (_DWORD)BufferSize != 92 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        691LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v7);
      __debugbreak();
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      0,
      (bool)"Inconsistent state data size in wnf_query",
      BufferSize);
    v9 = HIDWORD(BufferSize);
    v10 = HIDWORD(BufferSize) && (_DWORD)BufferSize == 92;
    *a2 = v10;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
