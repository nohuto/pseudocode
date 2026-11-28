/*
 * XREFs of sub_1804073F0 @ 0x1804073F0
 * Callers:
 *     sub_180408030 @ 0x180408030 (sub_180408030.c)
 * Callees:
 *     sub_180406E88 @ 0x180406E88 (sub_180406E88.c)
 */

LRESULT __fastcall sub_1804073F0(__int64 a1, int a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  HWND v8; // rcx
  HWND v9; // rdx
  HWND Ancestor; // rax
  HWND v11; // rdx

  v4 = qword_1806DBB40;
  if ( !a2 )
  {
    v8 = *(HWND *)(qword_1806DBB40 + 112);
    v9 = *(HWND *)(a4 + 8);
    if ( v8 != v9 && !IsChild(v8, v9) )
    {
      Ancestor = *(HWND *)(v4 + 288);
      if ( !Ancestor )
      {
        Ancestor = GetAncestor(*(HWND *)(v4 + 120), 2u);
        *(_QWORD *)(v4 + 288) = Ancestor;
      }
      v11 = *(HWND *)(a4 + 8);
      if ( (Ancestor == v11 || IsChild(Ancestor, v11))
        && a3 <= 0x20B
        && ((_DWORD)a3 == 161
         || (_DWORD)a3 == 164
         || (_DWORD)a3 == 167
         || (_DWORD)a3 == 171
         || (_DWORD)a3 == 513
         || (_DWORD)a3 == 516
         || (_DWORD)a3 == 519
         || (_DWORD)a3 == 523) )
      {
        sub_180406E88(v4, *(HWND *)(v4 + 312), 0);
      }
    }
  }
  return CallNextHookEx(qword_1806DBB30, a2, a3, a4);
}
