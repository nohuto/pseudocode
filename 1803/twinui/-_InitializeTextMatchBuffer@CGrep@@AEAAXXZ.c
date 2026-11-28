/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1802972FC
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180296C84 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  __int64 v4; // r10
  _WORD *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  v1 = *((_QWORD *)this + 26);
  v3 = *((_QWORD *)this + 28);
  v4 = v1 + *((_QWORD *)this + 29);
  *((_QWORD *)this + 32) = v4;
  v5 = (_WORD *)(v3 - 2 * v1);
  *((_QWORD *)this + 31) = v5;
  v6 = 0LL;
  v7 = (unsigned __int64)(2 * v4) >> 1;
  if ( v5 > &v5[v4] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      if ( !*v5 )
        *v5 = 32;
      ++v5;
      ++v6;
    }
    while ( v6 < v7 );
    v4 = *((_QWORD *)this + 32);
    v5 = (_WORD *)*((_QWORD *)this + 31);
  }
  v5[v4] = 0;
}
