/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18038F570
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18038DD10 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180367D2C (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18038FE50 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038FED0 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180390078 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803903F8 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803EE748 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  int StringWithSourceTitle; // edi
  int v9; // ebp
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // r14
  WCHAR *v18; // rdx
  int v19; // esi
  const wchar_t *v20; // rcx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  struct DirectUI::Element *v23; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  StringWithSourceTitle = 0;
  v23 = 0LL;
  v9 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v10 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &v23);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_21;
    v13 = StrToID(L"eDescription");
    v14 = DirectUI::Element::FindDescendent(v23, v13);
    SharingUI::_UpdateDescription((SharingUI *)a1, v14);
    v15 = StrToID(L"eInlineErrorText");
    v16 = v23;
  }
  else
  {
    v15 = StrToID(L"eGeneralErrorText");
    v16 = (DirectUI::Element *)a1;
  }
  v17 = DirectUI::Element::FindDescendent(v16, v15);
  if ( a4 )
  {
    v18 = a4;
    goto LABEL_14;
  }
  if ( (a2 & 2) != 0 )
  {
    StringWithSourceTitle = GenerateStringWithSourceTitle(
                              *(_DWORD *)(a1 + 328),
                              *(const WCHAR **)(a1 + 264),
                              *(HWND *)(a1 + 240),
                              0,
                              a3,
                              (unsigned __int16 *)Buffer);
    goto LABEL_12;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) > 0xFE )
  {
    StringWithSourceTitle = -2147024774;
LABEL_12:
    if ( StringWithSourceTitle < 0 )
      goto LABEL_21;
    goto LABEL_13;
  }
  StringWithSourceTitle = 0;
LABEL_13:
  v18 = Buffer;
LABEL_14:
  DirectUI::Element::SetContentString(v17, (const unsigned __int16 *)v18);
  if ( (a2 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo((SharingUI *)a1, v23);
  if ( StringWithSourceTitle >= 0 )
  {
    v19 = a2 & 4;
    v20 = L"eMainView";
    if ( !v9 )
      v20 = L"eGeneralError";
    v21 = StrToID(v20);
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
    SharingUI::_TransitionViewTo((SharingUI *)a1, v22, v19 != 0);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z(v12, (__int64)&PerfTrack_Share_InvokeToErrorShown_Stop, *(const wchar_t **)(a1 + 264));
}
