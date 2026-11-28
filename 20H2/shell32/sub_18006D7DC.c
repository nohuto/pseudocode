/*
 * XREFs of sub_18006D7DC @ 0x18006D7DC
 * Callers:
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_1800D7778 @ 0x1800D7778 (sub_1800D7778.c)
 *     sub_1800D7810 @ 0x1800D7810 (sub_1800D7810.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 * Callees:
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006D924 @ 0x18006D924 (sub_18006D924.c)
 *     sub_18006DBD4 @ 0x18006DBD4 (sub_18006DBD4.c)
 *     sub_18006DC14 @ 0x18006DC14 (sub_18006DC14.c)
 *     sub_18006DC70 @ 0x18006DC70 (sub_18006DC70.c)
 */

__int64 __fastcall sub_18006D7DC(DirectUI::Element *a1, int a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // r12d
  int v6; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // esi
  const struct tagSIZE *Extent; // rax
  int v10; // eax
  struct DirectUI::Value *v12[9]; // [rsp+20h] [rbp-48h] BYREF
  LONG v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  sub_18006DC70(a1, &v14);
  if ( v14 )
    a2 = 0x7FFFFFFF;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18058F4F8, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  v6 = sub_18006DC14(a1);
  if ( (int)sub_18006DBD4(a1, &v15) < 0 || v15 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)a1 + 39);
    v8 = 0;
    v12[0] = 0LL;
    Extent = DirectUI::Element::GetExtent(v7, v12);
    v13 = -1;
    if ( Int != -1 && (Extent->cx || Extent->cy) && (int)sub_18006D600((__int64)a1, &v13) >= 0 )
    {
      v10 = v13 - Int;
      if ( v13 - Int < 0 || v10 < v6 )
      {
        a2 = 0;
        v8 = 1;
      }
      else
      {
        if ( a2 < v10 )
          v10 = a2;
        a2 = v10;
      }
    }
    if ( v6 != -1 && !v8 && v6 > a2 )
      a2 = v6;
    sub_18006D924(v12);
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
