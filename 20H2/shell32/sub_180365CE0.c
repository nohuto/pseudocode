/*
 * XREFs of sub_180365CE0 @ 0x180365CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035F804 @ 0x18035F804 (sub_18035F804.c)
 *     sub_180361C68 @ 0x180361C68 (sub_180361C68.c)
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 */

void *__fastcall sub_180365CE0(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ecx
  LPVOID v7; // rax
  void *v8; // rbx
  unsigned __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  v6 = a1 - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v7 = sub_180040F50(0x20uLL);
      v8 = v7;
      if ( v7 && !(unsigned int)sub_180361C68((__int64)v7, a2) )
      {
        sub_18035F804(v8);
        return 0LL;
      }
      return v8;
    }
  }
  else if ( (int)sub_1803654D0(a4, *(_QWORD *)(a3 + 16), 0, &v11, &v10, (__int64 *)&pv, 0LL) >= 0 )
  {
    sub_180366670(a4, pv, v11, v10);
    CoTaskMemFree(pv);
  }
  return (void *)a2;
}
