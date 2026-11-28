/*
 * XREFs of sub_18003355C @ 0x18003355C
 * Callers:
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800334FC (SHELL32_RefreshOverlayImages_0.c)
 *     SHELL32_GetIconOverlayManager @ 0x1800C3A90 (SHELL32_GetIconOverlayManager.c)
 *     sub_1800F8550 @ 0x1800F8550 (sub_1800F8550.c)
 *     SHGetIconOverlayIndexW @ 0x1802B6300 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     SHELL32_IconOverlayManagerInit_0 @ 0x1800335E8 (SHELL32_IconOverlayManagerInit_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003355C(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)SHELL32_IconOverlayManagerInit_0() )
  {
    if ( a1 && !dword_1806D73F0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806D86E8 + 40LL))(qword_1806D86E8, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D86E8 + 8LL))(qword_1806D86E8);
    v4 = 0;
    *a2 = qword_1806D86E8;
  }
  return v4;
}
