/*
 * XREFs of PmRedirectRequest @ 0x1C000A00C
 * Callers:
 *     PmGlobalDispatch @ 0x1C0001DB0 (PmGlobalDispatch.c)
 *     PmWrite @ 0x1C0003A80 (PmWrite.c)
 *     PmIoctlRedirect @ 0x1C001B254 (PmIoctlRedirect.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012E0 (PmWakeupNotificationWorkItem.c)
 */

void __fastcall PmRedirectRequest(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v4 = (_QWORD *)(a1 + 656);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(a1 + 504) |= 0x20u;
    PmWakeupNotificationWorkItem(a1);
  }
  *(_BYTE *)(a2[23] + 3LL) |= 1u;
  v6 = a2 + 21;
  v7 = *(_QWORD **)(a1 + 664);
  if ( (_QWORD *)*v7 != v4 )
    __fastfail(3u);
  *v6 = v4;
  a2[22] = v7;
  *v7 = v6;
  *(_QWORD *)(a1 + 664) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v5);
}
