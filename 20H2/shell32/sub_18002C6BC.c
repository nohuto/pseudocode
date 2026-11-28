/*
 * XREFs of sub_18002C6BC @ 0x18002C6BC
 * Callers:
 *     sub_18002C680 @ 0x18002C680 (sub_18002C680.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18002CC54 @ 0x18002CC54 (sub_18002CC54.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002C6BC(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805A07C8;
  *(_QWORD *)(a1 + 16) = off_1805A06A8;
  *(_QWORD *)(a1 + 24) = off_1805A0680;
  *(_QWORD *)(a1 + 32) = off_1805A0648;
  *(_QWORD *)(a1 + 56) = off_1805A0618;
  *(_QWORD *)(a1 + 64) = off_1805A0560;
  *(_QWORD *)(a1 + 72) = off_1805A04A8;
  *(_QWORD *)(a1 + 328) = off_1805A0470;
  sub_18002CC54();
  sub_1800E2310((void *)(a1 + 368));
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  v2 = *(void **)(a1 + 352);
  if ( v2 )
  {
    sub_1800A7830(v2);
    *(_QWORD *)(a1 + 352) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 344);
  if ( v3 )
    sub_18001B2F0(v3);
  return sub_18002C780(a1);
}
