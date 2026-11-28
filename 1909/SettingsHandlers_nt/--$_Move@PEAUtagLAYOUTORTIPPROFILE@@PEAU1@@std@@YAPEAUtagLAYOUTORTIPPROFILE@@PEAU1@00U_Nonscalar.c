/*
 * XREFs of ??$_Move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180052278
 * Callers:
 *     ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x180053484 (-resize@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Move<tagLAYOUTORTIPPROFILE *,tagLAYOUTORTIPPROFILE *>(__int128 *a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // r9
  __int128 *v4; // rax
  __int64 v5; // r10
  __int128 v6; // xmm0

  for ( ; a1 != a2; *(_QWORD *)(v3 + 64) = *((_QWORD *)v4 + 8) )
  {
    v3 = a3;
    v4 = a1;
    v5 = 4LL;
    do
    {
      v6 = *v4;
      v4 += 8;
      *(_OWORD *)v3 = v6;
      v3 += 128LL;
      *(_OWORD *)(v3 - 112) = *(v4 - 7);
      *(_OWORD *)(v3 - 96) = *(v4 - 6);
      *(_OWORD *)(v3 - 80) = *(v4 - 5);
      *(_OWORD *)(v3 - 64) = *(v4 - 4);
      *(_OWORD *)(v3 - 48) = *(v4 - 3);
      *(_OWORD *)(v3 - 32) = *(v4 - 2);
      *(_OWORD *)(v3 - 16) = *(v4 - 1);
      --v5;
    }
    while ( v5 );
    a3 += 584LL;
    a1 = (__int128 *)((char *)a1 + 584);
    *(_OWORD *)v3 = *v4;
    *(_OWORD *)(v3 + 16) = v4[1];
    *(_OWORD *)(v3 + 32) = v4[2];
    *(_OWORD *)(v3 + 48) = v4[3];
  }
  return a3;
}
