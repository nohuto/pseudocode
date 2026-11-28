/*
 * XREFs of sub_1801270E0 @ 0x1801270E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_1801270E0(__int64 a1, LPWSTR *a2, unsigned __int64 *a3, _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  UINT SystemDirectoryW; // eax
  unsigned int v7; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  SystemDirectoryW = GetSystemDirectoryW(*a2, *a3);
  v7 = 0;
  *v5 = SystemDirectoryW;
  if ( SystemDirectoryW )
  {
    if ( SystemDirectoryW < v4 )
      *v5 = SystemDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)sub_1801BB418(
                           retaddr,
                           330LL,
                           "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
  }
  return v7;
}
