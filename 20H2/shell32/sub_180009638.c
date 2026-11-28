/*
 * XREFs of sub_180009638 @ 0x180009638
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074D70 @ 0x180074D70 (sub_180074D70.c)
 *     sub_180074DC0 @ 0x180074DC0 (sub_180074DC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180009638(__int64 a1, void **a2)
{
  __int64 v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_180040F50(0x38uLL);
  if ( v4 )
    v5 = (void *)sub_180074D70(v4, a1, 7LL);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805901D8, &stru_1805F65E0, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    v9 = (unsigned int)v6;
    v10 = 1517LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1516LL;
  }
  sub_18006CA9C(retaddr, v10, "shell\\shell32\\pinnedlist.cpp", v9);
LABEL_6:
  if ( v5 )
    sub_180074DC0(v5);
  return v7;
}
