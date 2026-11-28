/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1801B1C10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800C0750 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x180162ED0 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801643AC (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801B1084 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801B1E48 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801B3110 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801B34B8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801B3C98 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801B3D20 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180397694 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180397740 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1)
{
  unsigned int v2; // eax
  GUID *v3; // rbx
  GUID *v4; // rsi
  unsigned int v5; // ebp
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v8; // r14
  HWND v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // r15d
  HWND v13; // rbx
  int v14; // eax
  int v15; // eax
  HWND v16; // rcx
  HWND v17; // rax
  int v18; // r12d
  GUID *v19; // rax
  __int64 v20; // rcx
  GUID *v22; // [rsp+60h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_Format_FormatThread_Start);
  v2 = StuffFormatInfoPtr((void *)a1);
  v3 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v5 = v2;
  if ( !v2 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v8 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v9 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
      v11 = 0LL;
      if ( v10 != -1 )
        v11 = v10;
      v12 = *(_DWORD *)(a1 + 4 * v11 + 696);
      v13 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v14 = SendMessageW(v13, 0x147u, 0LL, 0LL);
      v15 = SendMessageW(v13, 0x150u, v14, 0LL);
      v16 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v15;
      v17 = GetDlgItem(v16, 28674);
      v18 = SendMessageW(v17, 0xF0u, 0LL, 0LL);
      v19 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      v3 = v19;
      if ( v19 )
      {
        *(_DWORD *)&v19->Data4[4] = 0;
        *(_QWORD *)&v19->Data1 = &CSuppressAutoplay::`vftable';
        *(_DWORD *)v19->Data4 = 1;
        v19[2].Data1 = 0;
        v19[1] = GUID_NULL;
      }
      else
      {
        v3 = 0LL;
      }
      v22 = v3;
      v4 = v3;
      if ( v3 )
      {
        *(_DWORD *)&v3->Data4[4] = *(_DWORD *)(a1 + 12);
        v3[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v3);
      }
      CFormatEngine::ExecuteFormat(a1, v18, v12, (__int64)v8 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v4 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v3);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v22);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v20, &ShellTask_Format_FormatThread_Stop);
  return v5;
}
