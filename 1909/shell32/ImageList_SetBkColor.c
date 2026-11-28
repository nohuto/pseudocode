/*
 * XREFs of ImageList_SetBkColor @ 0x180530084
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E5000 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BF9D0 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180389A20 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_18067BE70;
  if ( qword_18067BE70 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE70, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_18067BE70;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, clrBk);
  return (unsigned int)v2;
}
