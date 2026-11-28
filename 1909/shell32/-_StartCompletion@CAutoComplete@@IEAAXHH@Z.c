/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D4260
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D4018 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800D4188 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180379E40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180379F90 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     GetUrlSchemeW @ 0x18008E8C0 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800D1F04 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800D457C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800D46FC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4B48 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800D51CC (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800D5234 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800F69B4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180472C18 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x180472D08 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rsi
  char *v6; // r8
  int v7; // eax
  const WCHAR *v8; // rcx
  int v9; // ebx
  PWSTR v10; // rax
  LPCWSTR *v11; // r14
  struct _DPA *v12; // rcx
  int v13; // eax
  int v14; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r15d
  bool v17; // zf
  int v18; // r8d
  int v19; // ebp
  int v20; // ebx
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  HWND v23; // rcx
  int v24; // eax
  const unsigned __int16 *v25; // rbx
  int *Ptr; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v29; // [rsp+4Ch] [rbp-10DCh]
  int v30; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 144));
  v5 = (LPCWSTR *)((char *)this + 1152);
  v6 = (char *)*((_QWORD *)this + 144);
  if ( v6 )
    StringCchCopyW((char *)psz2, 2084LL, v6);
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
  {
    v7 = lstrlenW(*v5);
    v8 = (const WCHAR *)*((_QWORD *)this + 144);
    v9 = v7;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v10 = StrStrW(v8, L"\\\\");
  if ( v10 && v10 != *v5 )
    goto LABEL_59;
  if ( a3 && !v9 && *((_DWORD *)this + 290) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v11 = (LPCWSTR *)((char *)this + 1232);
  if ( !*((_QWORD *)this + 154) || !*v5 || StrCmpIW(*v5, psz2) )
  {
    v12 = (struct _DPA *)*((_QWORD *)this + 161);
    if ( v12 )
    {
      v13 = SendMessageW((HWND)v12, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v13 != -1 )
      {
        v23 = (HWND)*((_QWORD *)this + 161);
        v30 = 15;
        v29 = 0;
        SendMessageW(v23, 0x102Bu, v13, (LPARAM)&lParam);
      }
    }
    if ( v9 )
    {
      if ( *v11 )
        v14 = lstrlenW(*v11);
      else
        v14 = 0;
      UrlSchemeW = 0;
      if ( (*((_BYTE *)this + 1256) & 8) != 0 )
        SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
      else
        SpecialPrefixLen = 0;
      if ( v14 )
      {
        v17 = (*((_BYTE *)this + 1252) & 2) == 0;
        if ( (*((_BYTE *)this + 1252) & 2) != 0 )
        {
LABEL_31:
          if ( v17 )
            v14 = SpecialPrefixLen;
          v19 = v14 + 1;
          v20 = v9 - 1;
          if ( (int)StringCchCopyW((char *)psz2, 2084LL, (char *)*v5) >= 0 )
          {
            if ( v20 > 0 )
            {
              v21 = v20;
              do
              {
                if ( psz2[v21] == 92 || psz2[v21] == 47 && UrlSchemeW == 1 )
                  break;
                if ( v21 < v19 )
                  break;
                --v20;
                --v21;
              }
              while ( v20 > 0 );
            }
            v22 = 2LL * v20 + 2;
            if ( v22 >= 0x1048 )
              _report_rangecheckfailure();
            *(WCHAR *)((char *)psz2 + v22) = 0;
            if ( CAutoComplete::_StartSearch(this, psz2) )
              SetStr((unsigned __int16 **)this + 154, psz2);
          }
          goto LABEL_28;
        }
        if ( (SpecialPrefixLen <= 0
           || SpecialPrefixLen >= v9
           || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v11))
          && !StrCmpNIW(*v11, *v5, v14)
          && !StrChrIW(&(*v5)[v14], 0x5Cu) )
        {
          if ( !StrChrIW(&(*v5)[v14], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
          {
            if ( *((_QWORD *)this + 150) )
              CAutoComplete::_UpdateCompletion(this, *v5, v18, a2);
            goto LABEL_28;
          }
        }
      }
      v17 = (*((_BYTE *)this + 1252) & 2) == 0;
      goto LABEL_31;
    }
    if ( !*v5 )
      goto LABEL_28;
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 144, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
LABEL_59:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_28;
  }
  v12 = (struct _DPA *)*((_QWORD *)this + 160);
  if ( !v12 || !IsWindowVisible((HWND)v12) )
  {
    v24 = *((_DWORD *)this + 310);
    if ( v24 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
    {
      v12 = (struct _DPA *)*((_QWORD *)this + 150);
      if ( v12 )
      {
        if ( *((_DWORD *)this + 311) != v24
          || (v25 = *v5,
              Ptr = (int *)g_pfn_DPA_GetPtr(v12, *((int *)this + 310)),
              CACString::_StrCmpLocaleW(
                (CACString *)Ptr[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                -1,
                v25,
                -1)) )
        {
          CAutoComplete::_ShowDropDown(this);
        }
      }
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)v12, (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
