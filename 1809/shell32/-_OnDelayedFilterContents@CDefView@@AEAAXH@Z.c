/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800C3CE0
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x18002E810 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1801C7950 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1801C7E20 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     GetSearchDepth @ 0x1800886E0 (GetSearchDepth.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800C3DA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C37AC (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D2894 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     IsExplorerBrowser @ 0x1801F3A58 (IsExplorerBrowser.c)
 *     GetKnownFolderMatchForSQM @ 0x1804E7974 (GetKnownFolderMatchForSQM.c)
 *     IsAQSFilter @ 0x1804E7B14 (IsAQSFilter.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  __int64 v5; // r8
  int KnownFolderMatchForSQM; // eax
  __int64 v7; // rcx
  int SearchOptionValue; // eax
  IUnknown *v9; // rcx
  int SearchDepth; // eax
  INT v11; // ecx
  INT v12; // [rsp+28h] [rbp-39h] BYREF
  __int64 v13; // [rsp+30h] [rbp-31h]
  _DWORD v14[28]; // [rsp+38h] [rbp-29h] BYREF

  if ( !*((_QWORD *)this + 112) && (!*((_DWORD *)this + 218) || a2) )
  {
    KillTimer(*((HWND *)this + 79), 5uLL);
    v3 = &pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 136) )
      v4 = (const WCHAR *)*((_QWORD *)this + 136);
    if ( *((_QWORD *)this + 135) )
      v3 = (const WCHAR *)*((_QWORD *)this + 135);
    CDefView::_SetTextFilter(this, v3, v4, 0LL);
    v5 = *((unsigned int *)this + 220);
    if ( (_DWORD)v5 )
    {
      if ( !*((_DWORD *)this + 218) )
      {
        memset_0(v14, 0, sizeof(v14));
        KnownFolderMatchForSQM = GetKnownFolderMatchForSQM(
                                   *((struct IShellItem **)this + 91),
                                   *((IUnknown **)this + 18));
        v7 = *((_QWORD *)this + 138);
        v14[2] = KnownFolderMatchForSQM;
        v14[10] = *((_DWORD *)this + 112);
        v14[0] = 1;
        v14[6] = 0;
        v14[4] = 1;
        v14[8] = 1;
        v14[14] = IsAQSFilter(v7);
        v14[12] = 1;
        SearchOptionValue = GetSearchOptionValue(2u);
        v9 = (IUnknown *)*((_QWORD *)this + 18);
        v14[18] = SearchOptionValue;
        v14[16] = 1;
        SearchDepth = GetSearchDepth(v9, &v12);
        v11 = v12;
        v14[20] = 1;
        if ( SearchDepth < 0 )
          v11 = 0;
        v14[22] = v11;
        v14[26] = IsExplorerBrowser(*((_QWORD *)this + 69));
        v14[24] = 1;
        ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, INT, __int64))WinSqmAddToStream)(
          0LL,
          3387LL,
          7LL,
          v14,
          v12,
          v13);
        v5 = *((unsigned int *)this + 220);
      }
      CDefView::_FilterItems(this, *((unsigned int *)this + 216), v5);
      *((_DWORD *)this + 220) = 0;
      *((_DWORD *)this + 216) = 0;
      *((_DWORD *)this + 275) = 0;
    }
  }
}
