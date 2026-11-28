/*
 * XREFs of ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003B180
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003AF5C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x18003B1DC (-_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z.c)
 */

void __fastcall CMenuBandMetrics::_SetArrowFont(CMenuBandMetrics *this, HWND a2)
{
  int *v3; // rax
  int *v4; // rcx
  int *v5; // r8
  unsigned __int16 v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+48h] [rbp-10h]

  v3 = (int *)((char *)this + 16);
  v4 = (int *)((char *)this + 8);
  v5 = (int *)((char *)this + 12);
  if ( *((_QWORD *)this + 5) )
  {
    *((_QWORD *)this + 6) = CMenuBandMetrics::_CalcFont(this, a2, L"MARLETT", 2u, v6, v5, v4, v3, 0, v7);
  }
  else
  {
    *v3 = 0;
    *v4 = 0;
    *v5 = 0;
  }
}
