/*
 * XREFs of sub_1800227A4 @ 0x1800227A4
 * Callers:
 *     sub_180026640 @ 0x180026640 (sub_180026640.c)
 * Callees:
 *     sub_180022854 @ 0x180022854 (sub_180022854.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800227A4(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = sub_180022854(a1, a2, &v10);
  if ( v4 < 0 )
  {
    v8 = 227LL;
LABEL_8:
    sub_18006CA9C(retaddr, v8, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v8 = 229LL;
    goto LABEL_8;
  }
  v5 = v10;
  v6 = DirectUI::Element::SetLayout(v10, v11);
  if ( v6 < 0 )
  {
    v9 = 230LL;
  }
  else
  {
    v6 = DirectUI::Element::SetLayoutPos(v5, 3);
    if ( v6 >= 0 )
    {
      *a3 = v5;
      return 0LL;
    }
    v9 = 231LL;
  }
  sub_18006CA9C(retaddr, v9, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
