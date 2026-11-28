/*
 * XREFs of sub_1800B8950 @ 0x1800B8950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_1800B8950(__int64 a1, LPWSTR *a2, unsigned __int64 *a3, _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  DWORD CurrentDirectoryW; // eax
  unsigned int v7; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  CurrentDirectoryW = GetCurrentDirectoryW(*a3, *a2);
  v7 = 0;
  *v5 = CurrentDirectoryW;
  if ( CurrentDirectoryW )
  {
    if ( CurrentDirectoryW < v4 )
      *v5 = CurrentDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)sub_1801BB418(retaddr, 790LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h");
  }
  return v7;
}
