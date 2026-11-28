/*
 * XREFs of ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180074390
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x180075E7C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUIViewFrame::GetSearchText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  CDefView *v3; // rcx
  int (*v4)(CDefView *__hidden, unsigned __int16 *, unsigned int); // rax

  v3 = (CDefView *)*((_QWORD *)this + 24);
  if ( !v3 )
    return -2147467259;
  v4 = *(int (**)(CDefView *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 40LL);
  if ( v4 == CDefView::GetSearchText )
    return CDefView::GetSearchText(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(CDefView *, unsigned __int16 *))v4)(v3, a2);
}
