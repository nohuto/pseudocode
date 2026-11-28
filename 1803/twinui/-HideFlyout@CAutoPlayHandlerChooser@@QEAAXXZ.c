/*
 * XREFs of ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1800F8D84
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800FC7B0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1800FE030 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 */

void __fastcall CAutoPlayHandlerChooser::HideFlyout(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      14LL,
      &WPP_d0edd54277663364e6cb8ecacdf5b807_Traceguids,
      *((_QWORD *)this + 26) != 0LL);
  }
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
}
