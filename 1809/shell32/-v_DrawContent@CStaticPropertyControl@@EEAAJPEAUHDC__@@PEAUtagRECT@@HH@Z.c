/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802E2890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CStaticPropertyControl::v_DrawContent(
        CStaticPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 42);
  if ( !v6 || a5 || a4 == 16 )
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  else
    return (*(__int64 (__fastcall **)(__int64, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, a2, a3, 0LL);
}
