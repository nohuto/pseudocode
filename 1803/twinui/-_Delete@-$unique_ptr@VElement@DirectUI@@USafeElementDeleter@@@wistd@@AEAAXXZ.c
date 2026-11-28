/*
 * XREFs of ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1802AB6E0
 * Callers:
 *     ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ @ 0x1802A9A2C (--1-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A9A34 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AA178 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1802AA61C (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ABEB4 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1802A95F4 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax
  DirectUI::Element *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *a1;
    LODWORD(v1) = SafeDestroy<DirectUI::Element>(&v3);
  }
  return (int)v1;
}
