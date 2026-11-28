/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD89C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800CEAD4 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180312560 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180312680 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800580B0 (GetUrlSchemeW.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CC918 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDC0C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800CDFCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800CE6C8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800CE798 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800CEBC0 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800CFAA0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800D9170 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180401C80 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x180401D50 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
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
  struct _DPA *v17; // rcx
  int v18; // eax
  int v19; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r15d
  bool v22; // zf
  __int64 v23; // r8
  int v24; // ebp
  int v25; // ebx
  __int64 v26; // rax
  HWND v27; // rcx
  int v28; // eax
  const unsigned __int16 *v29; // rbx
  int *Ptr; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v33; // [rsp+4Ch] [rbp-10DCh]
  int v34; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 143));
  v5 = (LPCWSTR *)((char *)this + 1144);
  v6 = *((_QWORD *)this + 143);
  if ( v6 )
  {
    v7 = 2084LL;
    v8 = v6 - (_QWORD)psz2;
    v9 = psz2;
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
    v13 = (const WCHAR *)*((_QWORD *)this + 143);
    v14 = v12;
  }
  else
  {
    v14 = 0;
    v13 = 0LL;
  }
  v15 = StrStrW(v13, L"\\\\");
  if ( v15 && v15 != *v5 )
    goto LABEL_69;
  if ( a3 && !v14 && *((_DWORD *)this + 288) >= 2u )
  {
    v14 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v16 = (LPCWSTR *)((char *)this + 1224);
  if ( !*((_QWORD *)this + 153) || !*v5 || StrCmpIW(*v5, psz2) )
  {
    v17 = (struct _DPA *)*((_QWORD *)this + 160);
    if ( v17 )
    {
      v18 = SendMessageW((HWND)v17, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v18 != -1 )
      {
        v27 = (HWND)*((_QWORD *)this + 160);
        v34 = 15;
        v33 = 0;
        SendMessageW(v27, 0x102Bu, v18, (LPARAM)&lParam);
      }
    }
    if ( v14 )
    {
      if ( *v16 )
        v19 = lstrlenW(*v16);
      else
        v19 = 0;
      UrlSchemeW = 0;
      if ( (*((_BYTE *)this + 1248) & 8) != 0 )
        SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
      else
        SpecialPrefixLen = 0;
      if ( v19 )
      {
        v22 = (*((_BYTE *)this + 1244) & 2) == 0;
        if ( (*((_BYTE *)this + 1244) & 2) != 0 )
        {
LABEL_37:
          if ( v22 )
            v19 = SpecialPrefixLen;
          v24 = v19 + 1;
          v25 = v14 - 1;
          if ( (int)StringCchCopyW((char *)psz2, 2084LL, (char *)*v5) >= 0 )
          {
            if ( v25 > 0 )
            {
              v26 = v25;
              do
              {
                if ( psz2[v26] == 92 || psz2[v26] == 47 && UrlSchemeW == 1 )
                  break;
                if ( v26 < v24 )
                  break;
                --v25;
                --v26;
              }
              while ( v25 > 0 );
            }
            if ( (unsigned __int64)(2LL * (v25 + 1)) >= 0x1048 )
              _report_rangecheckfailure();
            psz2[v25 + 1] = 0;
            if ( CAutoComplete::_StartSearch(this, psz2) )
              SetStr((unsigned __int16 **)this + 153, psz2);
          }
          goto LABEL_34;
        }
        if ( (SpecialPrefixLen <= 0
           || SpecialPrefixLen >= v14
           || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v16))
          && !StrCmpNIW(*v16, *v5, v19)
          && !StrChrIW(&(*v5)[v19], 0x5Cu) )
        {
          if ( !StrChrIW(&(*v5)[v19], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
          {
            if ( *((_QWORD *)this + 149) )
              CAutoComplete::_UpdateCompletion(this, *v5, v23, a2);
            goto LABEL_34;
          }
        }
      }
      v22 = (*((_BYTE *)this + 1244) & 2) == 0;
      goto LABEL_37;
    }
    if ( !*v5 )
      goto LABEL_34;
    CAutoComplete::_StopSearch(this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 143, 0LL);
      *((_DWORD *)this + 288) = 0;
    }
LABEL_69:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_34;
  }
  v17 = (struct _DPA *)*((_QWORD *)this + 159);
  if ( !v17 || !IsWindowVisible((HWND)v17) )
  {
    v28 = *((_DWORD *)this + 308);
    if ( v28 != -1 && (*((_BYTE *)this + 1248) & 1) != 0 )
    {
      v17 = (struct _DPA *)*((_QWORD *)this + 149);
      if ( v17 )
      {
        if ( *((_DWORD *)this + 309) != v28
          || (v29 = *v5,
              Ptr = (int *)g_pfn_DPA_GetPtr(v17, *((int *)this + 308)),
              CACString::_StrCmpLocaleW(
                (CACString *)Ptr[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                -1,
                v29,
                -1)) )
        {
          CAutoComplete::_ShowDropDown(this);
        }
      }
    }
  }
LABEL_34:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)v17, (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
