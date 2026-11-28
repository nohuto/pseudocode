/*
 * XREFs of sub_1800FD6E0 @ 0x1800FD6E0
 * Callers:
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD5CC @ 0x1800FD5CC (sub_1800FD5CC.c)
 * Callees:
 *     sub_1800FD7C4 @ 0x1800FD7C4 (sub_1800FD7C4.c)
 *     sub_1800FD960 @ 0x1800FD960 (sub_1800FD960.c)
 */

__int64 __fastcall sub_1800FD6E0(__int64 a1, _QWORD *a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  unsigned int v8; // esi
  __int64 v9; // rax
  _WORD *v10; // rbx
  unsigned __int16 v11; // di
  unsigned __int16 v12; // cx

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147467259;
  v9 = sub_1800FD7C4(a1, *(unsigned int *)(a1 + 60), 6LL);
  v10 = (_WORD *)v9;
  if ( v9 )
  {
    if ( (unsigned int)sub_1800FD960(a1, v9, 18LL) )
    {
      if ( !(HIBYTE(*v10) | (unsigned __int16)((unsigned __int8)*v10 << 8)) )
      {
        v11 = HIBYTE(v10[1]) | ((unsigned __int8)v10[1] << 8);
        if ( sub_1800FD7C4(a1, *(unsigned int *)(a1 + 60), 12 * (unsigned int)v11 + 6) )
        {
          v12 = HIBYTE(v10[2]) | ((unsigned __int8)v10[2] << 8);
          if ( 12 * (unsigned int)v11 + 6 <= v12 )
          {
            *a2 = v10;
            v8 = 0;
            *a3 = v11;
            *a4 = v12;
          }
        }
      }
    }
  }
  return v8;
}
