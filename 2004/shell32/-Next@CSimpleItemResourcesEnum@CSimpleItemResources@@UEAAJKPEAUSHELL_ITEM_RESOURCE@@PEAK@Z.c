/*
 * XREFs of ?Next@CSimpleItemResourcesEnum@CSimpleItemResources@@UEAAJKPEAUSHELL_ITEM_RESOURCE@@PEAK@Z @ 0x1802A8090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::CSimpleItemResourcesEnum::Next(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        __int64 a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  unsigned int v4; // r10d
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm1

  *a4 = 0;
  v4 = 1;
  v5 = *((_QWORD *)this + 6);
  if ( v5 < *((_QWORD *)this + 3) )
  {
    *((_QWORD *)this + 6) = v5 + 1;
    v6 = 4LL;
    v7 = 536 * v5 + *((_QWORD *)this + 2);
    do
    {
      a3->guidType = *(GUID *)v7;
      *(_OWORD *)a3->szName = *(_OWORD *)(v7 + 16);
      *(_OWORD *)&a3->szName[8] = *(_OWORD *)(v7 + 32);
      *(_OWORD *)&a3->szName[16] = *(_OWORD *)(v7 + 48);
      *(_OWORD *)&a3->szName[24] = *(_OWORD *)(v7 + 64);
      *(_OWORD *)&a3->szName[32] = *(_OWORD *)(v7 + 80);
      *(_OWORD *)&a3->szName[40] = *(_OWORD *)(v7 + 96);
      a3 = (struct SHELL_ITEM_RESOURCE *)((char *)a3 + 128);
      v8 = *(_OWORD *)(v7 + 112);
      v7 += 128LL;
      *(_OWORD *)&a3[-1].szName[252] = v8;
      --v6;
    }
    while ( v6 );
    a3->guidType = *(GUID *)v7;
    *(_QWORD *)a3->szName = *(_QWORD *)(v7 + 16);
    *a4 = 1;
    return 0;
  }
  return v4;
}
