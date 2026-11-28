/*
 * XREFs of ?GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180074120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::GetPromptText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  CDefView *v3; // rcx
  __int64 (__fastcall *v4)(CDefView *__hidden, unsigned __int16 *, unsigned int); // rax

  v3 = (CDefView *)*((_QWORD *)this + 24);
  if ( !v3 )
    return 2147500037LL;
  v4 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 48LL);
  if ( v4 == CDefView::GetPromptText )
    return CDefView::GetPromptText(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(CDefView *, unsigned __int16 *))v4)(v3, a2);
}
