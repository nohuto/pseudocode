/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18007DAA0
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180079A30 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x180182E70 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1801832E0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180079C28 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     GetSearchDepth @ 0x18009CB9C (GetSearchDepth.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18017ECBC (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18018DB08 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     IsExplorerBrowser @ 0x1801AD26C (IsExplorerBrowser.c)
 *     GetKnownFolderMatchForSQM @ 0x1804732DC (GetKnownFolderMatchForSQM.c)
 *     IsAQSFilter @ 0x18047345C (IsAQSFilter.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  __int64 v5; // r8
  int KnownFolderMatchForSQM; // eax
  __int64 v7; // rcx
  int SearchOptionValue; // eax
  __int64 v9; // rcx
  int SearchDepth; // eax
  int v11; // ecx
  _DWORD v12[4]; // [rsp+28h] [rbp-39h] BYREF
  _DWORD v13[28]; // [rsp+38h] [rbp-29h] BYREF

  if ( !*((_QWORD *)this + 112) && (!*((_DWORD *)this + 218) || a2) )
  {
    KillTimer(*((HWND *)this + 79), 5uLL);
    v3 = &pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 136) )
      v4 = (const WCHAR *)*((_QWORD *)this + 136);
    if ( *((_QWORD *)this + 135) )
      v3 = (const WCHAR *)*((_QWORD *)this + 135);
    CDefView::_SetTextFilter((unsigned __int64)this, v3, v4, 0);
    v5 = *((unsigned int *)this + 220);
    if ( (_DWORD)v5 )
    {
      if ( !*((_DWORD *)this + 218) )
      {
        memset_0(v13, 0, sizeof(v13));
        KnownFolderMatchForSQM = GetKnownFolderMatchForSQM(
                                   *((struct IShellItem **)this + 91),
                                   *((IUnknown **)this + 18));
        v7 = *((_QWORD *)this + 138);
        v13[2] = KnownFolderMatchForSQM;
        v13[10] = *((_DWORD *)this + 112);
        v13[0] = 1;
        v13[6] = 0;
        v13[4] = 1;
        v13[8] = 1;
        v13[14] = IsAQSFilter(v7);
        v13[12] = 1;
        SearchOptionValue = GetSearchOptionValue(2u);
        v9 = *((_QWORD *)this + 18);
        v13[18] = SearchOptionValue;
        v13[16] = 1;
        SearchDepth = GetSearchDepth(v9, v12);
        v11 = v12[0];
        v13[20] = 1;
        if ( SearchDepth < 0 )
          v11 = 0;
        v13[22] = v11;
        v13[26] = IsExplorerBrowser(*((_QWORD *)this + 69));
        v13[24] = 1;
        WinSqmAddToStream(0LL, 3387LL, 7LL, v13);
        v5 = *((unsigned int *)this + 220);
      }
      CDefView::_FilterItems(this, *((unsigned int *)this + 216), v5);
      *((_DWORD *)this + 220) = 0;
      *((_DWORD *)this + 216) = 0;
      *((_DWORD *)this + 275) = 0;
    }
  }
}
