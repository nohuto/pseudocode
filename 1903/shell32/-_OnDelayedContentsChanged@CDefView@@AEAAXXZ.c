/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003E4B0
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180070650 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18002E8E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800707A4 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  int v2; // ecx
  __int64 v3; // rcx
  unsigned int v4; // edi
  void *v5; // rdx

  SafeRelease<IShellItemArray>((char *)this + 1048);
  SafeRelease<IShellItemArray>((char *)this + 1056);
  ++*((_DWORD *)this + 227);
  v2 = *((_DWORD *)this + 201);
  if ( (v2 & 1) != 0 )
  {
    IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 73LL);
    v2 = *((_DWORD *)this + 201);
  }
  v3 = v2 & 1;
  v4 = (_DWORD)v3 != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = &Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = &Shell32_DefView_FireFolderChanged_Info;
  }
  McTemplateU0(v3, v5);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 804) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 316) && *((_DWORD *)this + 319) && (*((_BYTE *)this + 804) & 1) != 0 )
    ++*((_DWORD *)this + 228);
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 200) |= 0x800000u;
  TrackOperation(this, L"ContentsChanged", 1LL);
}
