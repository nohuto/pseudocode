/*
 * XREFs of sub_180103A10 @ 0x180103A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 */

_WORD *__fastcall sub_180103A10(__int64 a1, _WORD *a2, int a3)
{
  int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  _WORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v5 = sub_180103AB4((_DWORD)a2, a3, *(_QWORD *)(a1 + 8), (unsigned int)&v8, (__int64)&v7, 0);
  if ( v5 < 0 )
    goto LABEL_7;
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( (int)sub_180103AB4((_DWORD)v8, v7, (unsigned int)L"\\", (unsigned int)&v8, (__int64)&v7, 0) < 0 )
    {
LABEL_7:
      *a2 = 0;
      return a2;
    }
    v5 = sub_180055790(v8, v7, *(_QWORD *)(a1 + 16));
  }
  if ( v5 < 0 )
    goto LABEL_7;
  return a2;
}
