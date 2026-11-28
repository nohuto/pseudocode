/*
 * XREFs of sub_1803541C8 @ 0x1803541C8
 * Callers:
 *     sub_1803514E0 @ 0x1803514E0 (sub_1803514E0.c)
 *     sub_180351D10 @ 0x180351D10 (sub_180351D10.c)
 *     sub_180352080 @ 0x180352080 (sub_180352080.c)
 *     sub_180352840 @ 0x180352840 (sub_180352840.c)
 *     sub_1803538E0 @ 0x1803538E0 (sub_1803538E0.c)
 *     sub_1803539D0 @ 0x1803539D0 (sub_1803539D0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FC454 @ 0x1800FC454 (sub_1800FC454.c)
 *     sub_1800FC488 @ 0x1800FC488 (sub_1800FC488.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180351BE8 @ 0x180351BE8 (sub_180351BE8.c)
 */

__int64 __fastcall sub_1803541C8(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _WORD *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  char *v12; // rdi

  v8 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = (char *)sub_1801119B0(0x650uLL);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *((_QWORD *)v12 + 2) = 0LL;
    *(_QWORD *)v12 = &off_1805BD840;
    *((_QWORD *)v12 + 3) = 0LL;
    memset(v12 + 32, 0, 0x414uLL);
    *(_QWORD *)(v12 + 1076) = 0LL;
    *((_DWORD *)v12 + 271) = 0;
    memset(v12 + 1088, 0, 0x20AuLL);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( (int)sub_180055790((_WORD *)v12 + 16, 261LL, a1) >= 0
      && (unsigned int)sub_1800FC488((volatile signed __int32 *)v12)
      && (int)sub_180351BE8(v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    sub_1800FC454((__int64)v12);
  }
  return v8;
}
