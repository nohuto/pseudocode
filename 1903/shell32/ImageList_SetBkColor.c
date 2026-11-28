/*
 * XREFs of ImageList_SetBkColor @ 0x180530624
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E5800 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802C0270 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18038A170 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_18067BE90;
  if ( qword_18067BE90 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE90, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_18067BE90;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, clrBk);
  return (unsigned int)v2;
}
