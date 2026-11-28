/*
 * XREFs of ImageList_SetBkColor @ 0x1804B485C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18019CA84 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18026253C (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180327D3C (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1805F9B48;
  if ( qword_1805F9B48 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9B48, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1805F9B48;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, clrBk);
  return (unsigned int)v2;
}
