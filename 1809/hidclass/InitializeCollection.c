/*
 * XREFs of InitializeCollection @ 0x1C002E840
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000A5B0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionInformation @ 0x1C000A7C0 (HidpGetCollectionInformation.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 */

__int64 __fastcall InitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v4; // rsi
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (KSPIN_LOCK *)(a1[10] + 352LL * a2);
  memset(v4, 0, 0x160uLL);
  *(_DWORD *)v4 = *(unsigned __int8 *)(a1[11] + 40 * v2 + 4);
  *((_DWORD *)v4 + 1) = v2;
  *((_WORD *)v4 + 4) = *(_WORD *)(40 * v2 + a1[11]);
  *((_WORD *)v4 + 5) = *(_WORD *)(a1[11] + 40 * v2 + 2);
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  v4[6] = (KSPIN_LOCK)(v4 + 5);
  v4[5] = (KSPIN_LOCK)(v4 + 5);
  *((_DWORD *)v4 + 14) = 0;
  KeInitializeSpinLock(v4 + 4);
  KeInitializeSpinLock(v4 + 38);
  KeInitializeSpinLock(v4 + 40);
  v5 = *(unsigned int *)v4;
  *((_DWORD *)v4 + 78) = 0;
  v4[41] = 864000000000LL;
  v4[42] = 864000000000LL;
  v8 = 12;
  result = HidpGetCollectionInformation((__int64)a1, v5, v4 + 33, &v8);
  v7 = result;
  if ( (int)result < 0 )
  {
    WPP_RECORDER_SF_qd(a1[75], 2, 2, 17, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, *a1, result);
    return v7;
  }
  return result;
}
