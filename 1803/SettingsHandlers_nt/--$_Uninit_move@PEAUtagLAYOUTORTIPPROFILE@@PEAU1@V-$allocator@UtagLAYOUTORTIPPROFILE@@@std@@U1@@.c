/*
 * XREFs of ??$_Uninit_move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003972C
 * Callers:
 *     ?_Reallocate@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x18003A624 (-_Reallocate@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@I.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<tagLAYOUTORTIPPROFILE *,tagLAYOUTORTIPPROFILE *,std::allocator<tagLAYOUTORTIPPROFILE>,tagLAYOUTORTIPPROFILE>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  _OWORD *v4; // r8
  _OWORD *v5; // rax
  __int64 v6; // r10

  try
  {
    for ( ; a1 != a2; a1 = (_OWORD *)((char *)a1 + 584) )
    {
      v4 = a3;
      v5 = a1;
      v6 = 4LL;
      do
      {
        *v4 = *v5;
        v4[1] = v5[1];
        v4[2] = v5[2];
        v4[3] = v5[3];
        v4[4] = v5[4];
        v4[5] = v5[5];
        v4[6] = v5[6];
        v4 += 8;
        *(v4 - 1) = v5[7];
        v5 += 8;
        --v6;
      }
      while ( v6 );
      *v4 = *v5;
      v4[1] = v5[1];
      v4[2] = v5[2];
      v4[3] = v5[3];
      *((_QWORD *)v4 + 8) = *((_QWORD *)v5 + 8);
      a3 = (_OWORD *)((char *)a3 + 584);
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
