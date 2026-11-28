/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180028330
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801846C8 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, unsigned __int8 a2)
{
  void **v2; // rdi
  __int64 v4; // rcx
  bool v5; // si
  IUnknown *v7; // rcx
  void *v8; // rcx
  char v9; // di
  NTSTATUS v10; // eax
  signed int v11; // eax
  TabletModeHelpers *v12; // rcx
  bool v13; // sf
  char v14; // si
  bool v15; // zf
  unsigned int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int CallbackContext; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v2 = (void **)((char *)this + 96);
  v4 = *((_QWORD *)this + 12);
  v5 = 0;
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         v2) >= 0 )
  {
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v7,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, void *, int *))(*(_QWORD *)*v2 + 24LL))(*v2, ppvOut, &CallbackContext) >= 0 )
    {
      v5 = CallbackContext != 0;
    }
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  *((_BYTE *)this + 127) = v5;
  CallbackContext = 0;
  v9 = 0;
  v10 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ppvOut,
          WNF_TMCN_ISTABLETMODE,
          TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v11 = RtlNtStatusToDosError(v10);
  v13 = v11 < 0;
  if ( v11 > 0 )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
    v13 = v11 < 0;
  }
  if ( v13 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      48LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
      (const char *)(unsigned int)v11);
    goto LABEL_14;
  }
  if ( CallbackContext != 1 )
  {
    v9 = 0;
LABEL_14:
    v14 = 0;
    goto LABEL_15;
  }
  v9 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled(v12) )
    goto LABEL_14;
  v14 = 1;
LABEL_15:
  v15 = !IsWindowVisible(*((HWND *)this + 14));
  v16 = *((_DWORD *)this + 26);
  switch ( v16 )
  {
    case 4u:
      if ( CEdgeUiInput::s_fDisableTopLeft )
        a2 = 0;
      goto LABEL_24;
    case 5u:
    case 7u:
      if ( !CEdgeUiInput::s_fDisableTopRight )
        goto LABEL_24;
      goto LABEL_23;
    case 2u:
      if ( !CEdgeUiInput::s_fDisableTitlebarInvocation && (v9 || *((_BYTE *)this + 127)) )
        goto LABEL_24;
LABEL_23:
      a2 = 0;
      goto LABEL_24;
  }
  if ( v16 != 3 )
  {
    if ( v16 <= 1 )
      return 0LL;
    goto LABEL_24;
  }
  if ( CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)this + 127) && !v14 )
    goto LABEL_23;
LABEL_24:
  if ( !v15 != a2 )
    ShowWindow(*((HWND *)this + 14), 4 * a2);
  return 0LL;
}
