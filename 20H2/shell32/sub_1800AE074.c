/*
 * XREFs of sub_1800AE074 @ 0x1800AE074
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800334FC (SHELL32_RefreshOverlayImages_0.c)
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800AE0D8 @ 0x1800AE0D8 (sub_1800AE0D8.c)
 */

void __fastcall sub_1800AE074(__int64 a1)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v2);
  if ( (unsigned int)sub_1800356C8() )
    v1 = sub_1800AE0D8();
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
  if ( v1 )
  {
    SHELL32_RefreshOverlayImages_0();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
