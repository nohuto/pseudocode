/*
 * XREFs of sub_180126770 @ 0x180126770
 * Callers:
 *     sub_180126890 @ 0x180126890 (sub_180126890.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F2594 @ 0x1800F2594 (sub_1800F2594.c)
 */

__int64 __fastcall sub_180126770(__int64 a1, WCHAR *a2, size_t a3)
{
  int v6; // ebx
  size_t *v7; // r11
  int v8; // edx
  _WORD **v10; // rax
  __int64 v11; // r8
  size_t v12; // rcx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = sub_1800F2594(**(_WORD ***)a1, 0x7FFFFFFFuLL, v13);
  if ( v6 < 0 )
  {
    v8 = 18;
LABEL_3:
    sub_18006CA9C((int)retaddr, v8, (int)"onecore\\internal\\base\\inc\\LongPathHelpers.h", v6);
    return (unsigned int)v6;
  }
  v10 = *(_WORD ***)(a1 + 8);
  v11 = 0LL;
  v15 = 0LL;
  if ( *v10 )
  {
    v6 = sub_1800F2594(*v10, 0x7FFFFFFFuLL, &v15);
    if ( v6 < 0 )
    {
      v8 = 23;
      goto LABEL_3;
    }
    v11 = v15;
  }
  v12 = v11 + v13[0] + 10;
  *v7 = v12;
  if ( a3 >= v12 )
  {
    v6 = sub_180055790(a2, a3, **(_QWORD **)a1);
    if ( v6 < 0 )
    {
      v8 = 34;
      goto LABEL_3;
    }
    v6 = PathCchAppendEx(a2, a3, **(PCWSTR **)(a1 + 8), 1u);
    if ( v6 < 0 )
    {
      v8 = 35;
      goto LABEL_3;
    }
  }
  return 0LL;
}
