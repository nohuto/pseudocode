/*
 * XREFs of sub_180281090 @ 0x180281090
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_180280298 @ 0x180280298 (sub_180280298.c)
 */

__int64 __fastcall sub_180281090(WPARAM wParam)
{
  unsigned int v1; // esi
  unsigned int v2; // ebx
  HWND v3; // rdi
  DWORD CurrentProcessId; // eax

  v1 = wParam;
  v2 = 0;
  v3 = (HWND)sub_180049B84(0);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return (unsigned int)sub_180280298(v3, 0x409u, v1, CurrentProcessId, 0, 0x1388u);
  }
  return v2;
}
