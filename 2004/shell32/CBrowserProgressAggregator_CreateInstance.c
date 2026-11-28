/*
 * XREFs of CBrowserProgressAggregator_CreateInstance @ 0x1800309F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x18003092C (--0CBrowserProgressAggregator@@QEAA@XZ.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800309A0 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800315B0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CBrowserProgressAggregator *v5; // rax
  CBrowserProgressAggregator *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CBrowserProgressAggregator *)operator new(0xA8uLL);
  if ( v5 )
    v6 = CBrowserProgressAggregator::CBrowserProgressAggregator(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CBrowserProgressAggregator::QueryInterface(v6, a2, a3);
    CBrowserProgressAggregator::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
