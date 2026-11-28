/*
 * XREFs of sub_180429060 @ 0x180429060
 * Callers:
 *     sub_1804292E0 @ 0x1804292E0 (sub_1804292E0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_1801C7DE4 @ 0x1801C7DE4 (sub_1801C7DE4.c)
 *     sub_1804294E0 @ 0x1804294E0 (sub_1804294E0.c)
 */

unsigned int __fastcall sub_180429060(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int result; // eax
  ULONG v4; // ecx
  HWND v5; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    sub_1804294E0(v2);
  result = (unsigned int)sub_1801C7DE4((void **)(a1 + 64));
  v4 = *(_DWORD *)(a1 + 72);
  if ( v4 )
  {
    result = SHChangeNotifyDeregister(v4);
    *(_DWORD *)(a1 + 72) = 0;
  }
  v5 = *(HWND *)(a1 + 80);
  if ( v5 )
  {
    result = DestroyWindow(v5);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  return result;
}
