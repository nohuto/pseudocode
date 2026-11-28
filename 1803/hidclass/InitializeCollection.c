/*
 * XREFs of InitializeCollection @ 0x1C002B8C8
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     HidpGetCollectionInformation @ 0x1C000C024 (HidpGetCollectionInformation.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

__int64 __fastcall InitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // edx
  int CollectionInformation; // eax
  int v7; // edx
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (KSPIN_LOCK *)(a1[10] + 336LL * a2);
  memset(v4, 0, 0x150uLL);
  *(_DWORD *)v4 = *(unsigned __int8 *)(a1[11] + 40 * v2 + 4);
  *((_DWORD *)v4 + 1) = v2;
  *((_WORD *)v4 + 4) = *(_WORD *)(a1[11] + 40 * v2);
  *((_WORD *)v4 + 5) = *(_WORD *)(a1[11] + 40 * v2 + 2);
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  KeInitializeSpinLock(v4 + 4);
  KeInitializeSpinLock(v4 + 36);
  KeInitializeSpinLock(v4 + 38);
  v5 = *(_DWORD *)v4;
  *((_DWORD *)v4 + 74) = 0;
  v10 = 12;
  v4[39] = 864000000000LL;
  v4[40] = 864000000000LL;
  CollectionInformation = HidpGetCollectionInformation((__int64)a1, v5, v4 + 31, &v10);
  v8 = CollectionInformation;
  if ( CollectionInformation < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qd(
      a1[75],
      v7,
      2,
      17,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *a1,
      CollectionInformation);
  }
  return v8;
}
