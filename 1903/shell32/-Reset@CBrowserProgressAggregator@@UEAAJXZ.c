/*
 * XREFs of ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800C10E0
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800C0D70 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E954C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C1134 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C1190 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Reset(CBrowserProgressAggregator *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CBrowserProgressAggregator::_ResetProgress((CBrowserProgressAggregator *)((char *)this - 8));
  CBrowserProgressAggregator::_ResetInform((CBrowserProgressAggregator *)((char *)this - 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
