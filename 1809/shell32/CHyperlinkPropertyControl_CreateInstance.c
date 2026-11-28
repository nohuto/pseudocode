/*
 * XREFs of CHyperlinkPropertyControl_CreateInstance @ 0x1802BD220
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800CC4B0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x1802B7F10 (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8FF0 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CHyperlinkPropertyControl *v6; // rax
  CHyperlinkPropertyControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CHyperlinkPropertyControl *)DirectUI::HAllocAndZero((DirectUI *)0x178);
  if ( v6 )
    v7 = CHyperlinkPropertyControl::CHyperlinkPropertyControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CHyperlinkPropertyControl::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
