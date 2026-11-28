/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803A11D4
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1803A2930 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803A3050 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803A4618 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803A49E4 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803A4F30 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803A5744 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180018E24 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801EEB20 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  UINT v11; // ecx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  void *v18; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v24[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 32);
  v5 = *(_DWORD *)(v3 + 168);
  v6 = *(_DWORD *)(v3 + 172);
  if ( (v5 & 2) != 0 )
    v7 = *((unsigned int *)&unk_18060C220 + 4 * v6 + 1);
  else
    v7 = *((unsigned int *)&unk_18060C220 + 4 * v6);
  v8 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         v7,
         a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
         v18,
         (char *)lpString);
  if ( v8 >= 0 )
  {
    memset_0(Buffer, 0, 0xC8uLL);
    _FormatMessageFromId(32906 - ((v5 & 2) != 0), Buffer, 0x64u, lpString[0]);
    if ( (v5 & 2) != 0 || *((_DWORD *)this + 107) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
        _FormatMessageFromId(0x8087u, v20, 0x64u, Buffer);
      else
        v8 = StringCchCopyW((char *)v20, 100LL, (char *)Buffer);
      if ( v8 < 0 )
      {
LABEL_34:
        LocalFree((HLOCAL)lpString[0]);
        return;
      }
      SetWindowTextW(*((HWND *)this + 35), v20);
      v8 = StringCchCopyW((char *)String, 100LL, (char *)Buffer);
    }
    else
    {
      StrFormatByteSizeW(*((_QWORD *)this + 65), pszBuf, 0x32u);
      if ( v6 == 12 )
      {
        if ( !*((_DWORD *)this + 106) )
          _FormatMessageFromId(0x808Eu, v24, 0x64u, pszBuf);
      }
      else
      {
        v9 = *((_QWORD *)this + 67);
        if ( v9 )
        {
          AddCommas64(v9, v20, 0x64u);
          v10 = *((_QWORD *)this + 67);
          if ( *((_DWORD *)this + 106) )
          {
            _FormatMessageFromId(32894 - (v10 != 1), v24, 0x64u, v20);
          }
          else
          {
            v11 = 32920;
            if ( v10 != 1 )
              v11 = 32898;
            _FormatMessageFromId(v11, v24, 0x64u, v20, pszBuf);
          }
        }
        else
        {
          v24[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v24);
      if ( !*((_DWORD *)this + 104) && (v5 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 35), String);
    }
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
      {
        _FormatMessageFromId(0x8080u, v20, 0x64u, String);
        v8 = StringCchCopyW((char *)String, 100LL, (char *)v20);
      }
      if ( v8 >= 0 )
      {
        v12 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v12);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v5 & 0x10) != 0 || v6 == 12 && (v5 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 35), lpString[0]);
          v14 = StrToID(L"SProgressTime");
          v15 = DirectUI::Element::FindDescendent(this, v14);
          DirectUI::Element::SetContentString(v15, String);
          v16 = StrToID(L"SProgressTime");
          v17 = DirectUI::Element::FindDescendent(this, v16);
          DirectUI::Element::SetAlpha(v17, 255);
        }
      }
    }
    goto LABEL_34;
  }
}
