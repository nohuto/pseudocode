/*
 * XREFs of sub_1803196D8 @ 0x1803196D8
 * Callers:
 *     sub_180306460 @ 0x180306460 (sub_180306460.c)
 *     sub_18030BE94 @ 0x18030BE94 (sub_18030BE94.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall sub_1803196D8(int a1, int a2)
{
  _DWORD **v4; // rbx
  _DWORD *v5; // rax

  v4 = (_DWORD **)CoTaskMemAlloc(0x18uLL);
  if ( v4 )
  {
    v5 = CoTaskMemAlloc(4uLL);
    if ( v5 )
    {
      *(_DWORD *)v4 = a1;
      v4[1] = v5;
      *((_DWORD *)v4 + 4) = 1;
    }
    else
    {
      CoTaskMemFree(v4);
      v4 = 0LL;
    }
    if ( v4 )
      *v4[1] = a2;
  }
  return v4;
}
