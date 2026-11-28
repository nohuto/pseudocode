/*
 * XREFs of sub_1800FC2FC @ 0x1800FC2FC
 * Callers:
 *     sub_1800FA7F4 @ 0x1800FA7F4 (sub_1800FA7F4.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 *     sub_1803540CC @ 0x1803540CC (sub_1803540CC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FC454 @ 0x1800FC454 (sub_1800FC454.c)
 *     sub_1800FC488 @ 0x1800FC488 (sub_1800FC488.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800FC2FC(__int64 a1, _WORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  _WORD *v6; // rbx

  v4 = 0;
  *a2 = 0;
  v5 = sub_1801119B0(1080LL, &unk_1806D9678);
  v6 = (_WORD *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)v5 = &off_1805A2960;
    memset((void *)(v5 + 32), 0, 0x414uLL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( (int)sub_180055790(v6 + 16, 261LL, a1) >= 0
      && (unsigned int)sub_1800FC488(v6)
      && (int)sub_180055790(a2, 50LL, (__int64)(v6 + 277)) >= 0 )
    {
      v4 = 1;
    }
    sub_1800FC454(v6);
  }
  return v4;
}
