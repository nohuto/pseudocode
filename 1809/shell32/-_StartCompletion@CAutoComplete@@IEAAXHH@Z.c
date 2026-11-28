/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EF6F0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EF1BC (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EF488 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800EF5F8 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180374CC0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180374E10 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800293D4 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800B0EB4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800ED8F8 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800EFB98 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EFD24 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F0408 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F086C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F0A8C (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800F0AF8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x1804711C8 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804712B8 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  int v12; // eax
  const WCHAR *v13; // rcx
  int v14; // ebx
  PWSTR v15; // rax
  LPCWSTR *v16; // r14
  __int64 v17; // rcx
  int v18; // eax
  const unsigned __int16 *v19; // rbx
  int *Ptr; // rax
  int v21; // eax
  HWND v22; // rcx
  int v23; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r15d
  bool v26; // zf
  int v27; // r8d
  int v28; // ebp
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v35; // [rsp+4Ch] [rbp-10DCh]
  int v36; // [rsp+50h] [rbp-10D8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 144));
  v5 = (LPCWSTR *)((char *)this + 1152);
  v6 = *((_QWORD *)this + 144);
  if ( v6 )
  {
    v7 = 2084LL;
    v8 = v6 - (_QWORD)String2;
    v9 = String2;
    do
    {
      if ( v7 == -2147481562 )
        break;
      v10 = *(WCHAR *)((char *)v9 + v8);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v7;
    }
    while ( v7 );
    v11 = v9 - 1;
    if ( v7 )
      v11 = v9;
    *v11 = 0;
  }
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
  {
    v12 = lstrlenW(*v5);
    v13 = (const WCHAR *)*((_QWORD *)this + 144);
    v14 = v12;
  }
  else
  {
    v14 = 0;
    v13 = 0LL;
  }
  v15 = StrStrW(v13, L"\\\\");
  if ( v15 && v15 != *v5 )
  {
LABEL_38:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_56;
  }
  if ( a3 && !v14 && *((_DWORD *)this + 290) >= 2u )
  {
    v14 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v16 = (LPCWSTR *)((char *)this + 1232);
  if ( *((_QWORD *)this + 154) && *v5 && CompareStringOrdinal(*v5, -1, String2, -1, 1) == 2 )
  {
    v17 = *((_QWORD *)this + 160);
    if ( !v17 || !IsWindowVisible((HWND)v17) )
    {
      v18 = *((_DWORD *)this + 310);
      if ( v18 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
      {
        v17 = *((_QWORD *)this + 150);
        if ( v17 )
        {
          if ( *((_DWORD *)this + 311) != v18
            || (v19 = *v5,
                Ptr = (int *)g_pfn_DPA_GetPtr((HDPA)v17, *((int *)this + 310)),
                (unsigned int)CACString::_StrCmpLocaleW(
                                (CACString *)Ptr[2],
                                0x1001u,
                                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                                -1,
                                v19,
                                -1)) )
          {
            CAutoComplete::_ShowDropDown(this);
          }
        }
      }
    }
    goto LABEL_56;
  }
  v17 = *((_QWORD *)this + 161);
  if ( v17 )
  {
    v21 = SendMessageW((HWND)v17, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    if ( v21 != -1 )
    {
      v22 = (HWND)*((_QWORD *)this + 161);
      v36 = 15;
      v35 = 0;
      SendMessageW(v22, 0x102Bu, v21, (LPARAM)&lParam);
    }
  }
  if ( !v14 )
  {
    if ( !*v5 )
      goto LABEL_56;
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 144, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
    goto LABEL_38;
  }
  if ( *v16 )
    v23 = lstrlenW(*v16);
  else
    v23 = 0;
  UrlSchemeW = 0;
  if ( (*((_BYTE *)this + 1256) & 8) != 0 )
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
  else
    SpecialPrefixLen = 0;
  if ( !v23 )
  {
LABEL_59:
    v26 = (*((_BYTE *)this + 1252) & 2) == 0;
    goto LABEL_60;
  }
  v26 = (*((_BYTE *)this + 1252) & 2) == 0;
  if ( (*((_BYTE *)this + 1252) & 2) == 0 )
  {
    if ( (SpecialPrefixLen <= 0 || SpecialPrefixLen >= v14
                                || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v16))
      && !StrCmpNIW(*v16, *v5, v23)
      && !StrChrIW(&(*v5)[v23], 0x5Cu) )
    {
      if ( !StrChrIW(&(*v5)[v23], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
      {
        if ( *((_QWORD *)this + 150) )
          CAutoComplete::_UpdateCompletion(this, *v5, v27, a2);
        goto LABEL_56;
      }
    }
    goto LABEL_59;
  }
LABEL_60:
  if ( v26 )
    v23 = SpecialPrefixLen;
  v28 = v23 + 1;
  v29 = v14 - 1;
  if ( (int)StringCchCopyW((char *)String2, 2084LL, (char *)*v5) >= 0 )
  {
    if ( v29 > 0 )
    {
      v31 = v29;
      v30 = 47LL;
      v17 = v28;
      do
      {
        if ( String2[v31] == 92 || String2[v31] == 47 && UrlSchemeW == 1 )
          break;
        if ( v31 < v28 )
          break;
        --v29;
        --v31;
      }
      while ( v29 > 0 );
    }
    v32 = 2LL * v29 + 2;
    if ( v32 >= 0x1048 )
      _report_rangecheckfailure(v17, v30);
    *(WCHAR *)((char *)String2 + v32) = 0;
    if ( CAutoComplete::_StartSearch(this, String2) )
      SetStr((unsigned __int16 **)this + 154, String2);
  }
LABEL_56:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(v17, (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
