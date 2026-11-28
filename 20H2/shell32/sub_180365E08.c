/*
 * XREFs of sub_180365E08 @ 0x180365E08
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 *     sub_1803608E0 @ 0x1803608E0 (sub_1803608E0.c)
 *     sub_180360FC0 @ 0x180360FC0 (sub_180360FC0.c)
 *     sub_1803614B0 @ 0x1803614B0 (sub_1803614B0.c)
 *     sub_1803615A0 @ 0x1803615A0 (sub_1803615A0.c)
 *     sub_180361770 @ 0x180361770 (sub_180361770.c)
 *     sub_180362A20 @ 0x180362A20 (sub_180362A20.c)
 *     sub_180362B20 @ 0x180362B20 (sub_180362B20.c)
 *     sub_180362C00 @ 0x180362C00 (sub_180362C00.c)
 *     sub_180362F40 @ 0x180362F40 (sub_180362F40.c)
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 *     sub_1803645C0 @ 0x1803645C0 (sub_1803645C0.c)
 *     sub_180364D48 @ 0x180364D48 (sub_180364D48.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 *     sub_18036576C @ 0x18036576C (sub_18036576C.c)
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_180365E08(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, _QWORD *pv, int a8)
{
  _QWORD *v8; // r14
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  int v14; // ebx
  unsigned int i; // ebp
  int v16; // eax
  _QWORD *v17; // rdx
  int v18; // eax

  v8 = (_QWORD *)a5;
  if ( a5 )
    *(_QWORD *)a5 = 0LL;
  v12 = pv;
  if ( pv )
    *pv = 0LL;
  v13 = (_QWORD *)a6;
  if ( a6 )
    *(_QWORD *)a6 = 0LL;
  v14 = -2147418113;
  for ( i = 0; ; ++i )
  {
    v16 = sub_1803654D0(a1, a2, i, 0LL, &a5, (__int64 *)&pv, &a6);
    v17 = (_QWORD *)a6;
    if ( v16 < 0 )
      break;
    if ( (a5 & 1) == 0 && (a4 & a3) == (a3 & *(_DWORD *)(a6 + 32)) )
    {
      v14 = 0;
      break;
    }
    CoTaskMemFree(pv);
  }
  if ( a8 )
  {
LABEL_16:
    if ( v14 < 0 )
      return (unsigned int)v14;
    goto LABEL_17;
  }
  if ( v14 < 0 )
  {
    v18 = sub_1803654D0(a1, a2, 0, 0LL, 0LL, (__int64 *)&pv, &a6);
    v17 = (_QWORD *)a6;
    v14 = v18;
    goto LABEL_16;
  }
LABEL_17:
  if ( v8 )
    *v8 = *v17;
  if ( v12 )
    *v12 = v17;
  if ( v13 )
    *v13 = pv;
  else
    CoTaskMemFree(pv);
  return (unsigned int)v14;
}
