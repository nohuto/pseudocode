/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1801F8600
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800F5794 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A69A8 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801A7D50 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801F78F0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801F8874 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F9CB0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801FA0E0 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801FA948 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801FA9F0 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18040676C (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18040682C (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  GUID *v5; // rbx
  GUID *v6; // rsi
  unsigned int v7; // ebp
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v10; // r14
  HWND v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r15d
  HWND v15; // rbx
  int v16; // eax
  int v17; // eax
  HWND v18; // rcx
  HWND v19; // rax
  int v20; // r12d
  GUID *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  GUID *v25; // [rsp+60h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Format_FormatThread_Start, a3);
  v4 = StuffFormatInfoPtr((void *)a1);
  v5 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v7 = v4;
  if ( !v4 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v10 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v11 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
      v13 = 0LL;
      if ( v12 != -1 )
        v13 = v12;
      v14 = *(_DWORD *)(a1 + 4 * v13 + 696);
      v15 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v16 = SendMessageW(v15, 0x147u, 0LL, 0LL);
      v17 = SendMessageW(v15, 0x150u, v16, 0LL);
      v18 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v17;
      v19 = GetDlgItem(v18, 28674);
      v20 = SendMessageW(v19, 0xF0u, 0LL, 0LL);
      v21 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      v5 = v21;
      if ( v21 )
      {
        *(_DWORD *)&v21->Data4[4] = 0;
        *(_QWORD *)&v21->Data1 = &CSuppressAutoplay::`vftable';
        *(_DWORD *)v21->Data4 = 1;
        v21[2].Data1 = 0;
        v21[1] = GUID_NULL;
      }
      else
      {
        v5 = 0LL;
      }
      v25 = v5;
      v6 = v5;
      if ( v5 )
      {
        *(_DWORD *)&v5->Data4[4] = *(_DWORD *)(a1 + 12);
        v5[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v5);
      }
      CFormatEngine::ExecuteFormat(a1, v20, v14, (__int64)v10 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v6 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v5);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v25);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v22, (__int64)&ShellTask_Format_FormatThread_Stop, v23);
  return v7;
}
