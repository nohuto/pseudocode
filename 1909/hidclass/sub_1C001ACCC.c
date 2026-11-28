/*
 * XREFs of sub_1C001ACCC @ 0x1C001ACCC
 * Callers:
 *     sub_1C001CB30 @ 0x1C001CB30 (sub_1C001CB30.c)
 * Callees:
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C001A5B4 @ 0x1C001A5B4 (sub_1C001A5B4.c)
 */

__int64 __fastcall sub_1C001ACCC(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned int v4; // esi
  _IRP *v5; // rax
  char v6; // di

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1648) = 0;
  if ( *(_DWORD *)(a1 + 1772) )
  {
    v4 = 2009;
    *(_BYTE *)(a1 + 1652) = 1;
  }
  else
  {
    v4 = 2013;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v5 = (_IRP *)sub_1C001A5B4(a1);
    v6 = (char)v5;
    if ( !v5 )
      break;
    *((_DWORD *)v5 + 12) = -1073741810;
    IofCompleteRequest(v5, 0);
    sub_1C0007E00(a1, 8, v6);
  }
  return v4;
}
