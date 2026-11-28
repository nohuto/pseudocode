/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18032A920
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18032BCA0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18032C1F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18032C3E0 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x18032CD60 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18032C000 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x18032CFE0 (WPP_SF_qddS.c)
 */

__int64 __fastcall SharingUI::_ConvertHResultIntoUserMessage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5)
{
  unsigned int v7; // esi
  PVOID v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  const unsigned __int16 *v14; // r8
  __int64 result; // rax
  __int64 v16; // rcx

  v7 = a2;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, a1, a3, *(_DWORD *)(a1 + 320), a4);
  }
  if ( a3 )
  {
    v10 = (unsigned int *)&unk_1804C9524;
    v11 = 0;
    v12 = -1;
    v13 = 4 * a5;
    do
    {
      if ( a3 == *(v10 - 1) )
      {
        v13 |= v10[1];
        v12 = *v10;
        if ( v10[2] != 5 )
          v7 = v10[2];
      }
      ++v11;
      v10 += 4;
    }
    while ( v11 < 8 );
    if ( v12 == -1 )
      v12 = 2706;
    if ( !v7 )
      v7 = 5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ShowErrorUI_Info, a3);
    SharingUI::_ReportError(a1, v13, v12, a4);
    v9 = *(PVOID *)(a1 + 208);
    if ( v9 )
    {
      v14 = (const unsigned __int16 *)a4;
      if ( !a4 )
        v14 = L"SharingUI";
      (*(void (__fastcall **)(PVOID, _QWORD, const unsigned __int16 *))(*(_QWORD *)v9 + 224LL))(v9, a3, v14);
    }
  }
  result = WinSqmIsOptedIn(v9);
  if ( (_DWORD)result )
  {
    v16 = *(_QWORD *)(a1 + 504);
    if ( v16 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *(_QWORD *)(a1 + 256));
      if ( v7 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 504) + 56LL))(*(_QWORD *)(a1 + 504), v7);
    }
  }
  return result;
}
