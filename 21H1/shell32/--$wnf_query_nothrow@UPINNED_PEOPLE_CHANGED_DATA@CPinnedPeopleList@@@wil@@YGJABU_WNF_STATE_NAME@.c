/*
 * XREFs of ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69B36DA1
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z @ 0x69B38010 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x69B33CCD (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 */

int __fastcall wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        int a1,
        char *a2,
        PVOID Buffer,
        ULONG *a4)
{
  char v4; // bl
  NTSTATUS v5; // eax
  int v6; // edi
  ULONG v8; // eax
  void *v9; // [esp-18h] [ebp-38h]
  const char *v10; // [esp-14h] [ebp-34h]
  const char *v11; // [esp-10h] [ebp-30h]
  ULONG ChangeStamp; // [esp+14h] [ebp-Ch] BYREF
  ULONG BufferSize; // [esp+18h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+24h] [ebp+4h]

  v4 = 0;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  BufferSize = 92;
  v5 = NtQueryWnfStateData(&WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, 0, &ChangeStamp, Buffer, &BufferSize);
  v6 = v5 | 0x10000000;
  if ( v5 >= 0 || v6 == -805306333 )
  {
    if ( ChangeStamp && BufferSize != 92 )
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v9,
        (unsigned int)v10,
        v11);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFF,
      0,
      (int)"Inconsistent state data size in wnf_query",
      (const char *)v9);
    v8 = ChangeStamp;
    if ( ChangeStamp && BufferSize == 92 )
      v4 = 1;
    *a2 = v4;
    if ( a4 )
      *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)(v5 | 0x10000000),
      (unsigned int)v9,
      v10,
      (int)v11);
    return v6;
  }
}
