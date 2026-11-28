/*
 * XREFs of ?DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180421A10
 * Callers:
 *     <none>
 * Callees:
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x180421A6C (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall DDE_ViewFolder(unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]
  HMONITOR v5; // [rsp+28h] [rbp-10h]

  return DoDDE_ViewFolder((HWND)a1, a1, a2, 0, v4, v5);
}
