/*
 * XREFs of PciHibernateInfoReset @ 0x1C0010938
 * Callers:
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciHibernateInfoReset(__int64 a1)
{
  __int64 result; // rax

  RtlClearAllBits((PRTL_BITMAP)(a1 + 8));
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
