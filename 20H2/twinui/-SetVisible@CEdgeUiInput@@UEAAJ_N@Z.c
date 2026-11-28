/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18002F210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801DB4D4 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, unsigned __int8 a2)
{
  char v3; // si
  __int64 v4; // rcx
  IUnknown *v6; // rcx
  void *v7; // rcx
  char v8; // di
  NTSTATUS v9; // eax
  signed int v10; // eax
  TabletModeHelpers *v11; // rcx
  bool v12; // sf
  char v13; // si
  bool v14; // zf
  unsigned int v15; // eax
  int TypeId; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int CallbackContext; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)this + 12) >= 0 )
  {
    v6 = (IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v6,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, int *))(**((_QWORD **)this + 12) + 24LL))(
           *((_QWORD *)this + 12),
           ppvOut,
           &CallbackContext) >= 0
      && CallbackContext )
    {
      v3 = 1;
    }
    v7 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  *((_BYTE *)this + 127) = v3;
  CallbackContext = 0;
  v8 = 0;
  v9 = RtlQueryWnfStateData(
         (PWNF_CHANGE_STAMP)&ppvOut,
         WNF_TMCN_ISTABLETMODE,
         TabletModeHelpers::QueryTabletModeCallback,
         &CallbackContext,
         0LL);
  v10 = RtlNtStatusToDosError(v9);
  v12 = v10 < 0;
  if ( v10 > 0 )
  {
    v10 = (unsigned __int16)v10 | 0x80070000;
    v12 = v10 < 0;
  }
  if ( v12 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      (const char *)(unsigned int)v10,
      TypeId);
LABEL_14:
    v13 = 0;
    goto LABEL_15;
  }
  if ( CallbackContext != 1 )
    goto LABEL_14;
  v8 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled(v11) )
    goto LABEL_14;
  v13 = 1;
LABEL_15:
  v14 = !IsWindowVisible(*((HWND *)this + 14));
  v15 = *((_DWORD *)this + 26);
  switch ( v15 )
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
      if ( !CEdgeUiInput::s_fDisableTitlebarInvocation && (v8 || *((_BYTE *)this + 127)) )
        goto LABEL_24;
LABEL_23:
      a2 = 0;
      goto LABEL_24;
  }
  if ( v15 != 3 )
  {
    if ( v15 <= 1 )
      return 0LL;
    goto LABEL_24;
  }
  if ( CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)this + 127) && !v13 )
    goto LABEL_23;
LABEL_24:
  if ( !v14 != a2 )
    ShowWindow(*((HWND *)this + 14), 4 * a2);
  return 0LL;
}
