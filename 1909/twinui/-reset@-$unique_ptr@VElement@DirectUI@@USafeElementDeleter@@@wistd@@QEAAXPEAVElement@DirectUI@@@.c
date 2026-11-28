/*
 * XREFs of ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180332C14
 * Callers:
 *     ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ @ 0x1803305FC (--1-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180330608 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180330DAC (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x180331524 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803333C8 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180330070 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(
        DirectUI::Element **a1,
        DirectUI::Element *a2)
{
  DirectUI::Element *v2; // rax
  DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    v4 = v2;
    LODWORD(v2) = SafeDestroy<DirectUI::Element>(&v4);
  }
  return (int)v2;
}
