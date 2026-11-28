/*
 * XREFs of InitializeCollection @ 0x1C00323D0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000E620 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionInformation @ 0x1C000E8C0 (HidpGetCollectionInformation.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall InitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v4; // rsi
  __int16 v5; // cx
  unsigned int v6; // edx
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (KSPIN_LOCK *)(a1[19] + 400LL * a2);
  memset(v4, 0, 0x190uLL);
  *(_DWORD *)v4 = *(unsigned __int8 *)(a1[20] + 40 * v2 + 4);
  *((_DWORD *)v4 + 1) = v2;
  *((_WORD *)v4 + 4) = *(_WORD *)(40 * v2 + a1[20]);
  v5 = *(_WORD *)(a1[20] + 40 * v2 + 2);
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  *((_WORD *)v4 + 5) = v5;
  v4[6] = (KSPIN_LOCK)(v4 + 5);
  v4[5] = (KSPIN_LOCK)(v4 + 5);
  *((_DWORD *)v4 + 14) = 0;
  KeInitializeSpinLock(v4 + 4);
  KeInitializeSpinLock(v4 + 38);
  KeInitializeSpinLock(v4 + 40);
  v6 = *(_DWORD *)v4;
  *((_DWORD *)v4 + 78) = 0;
  v4[42] = 864000000000LL;
  v4[43] = 864000000000LL;
  v9 = 12;
  result = HidpGetCollectionInformation((__int64)a1, v6, v4 + 33, &v9);
  v8 = result;
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(a1[84], 2, 2, 17, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, *a1, result);
    return v8;
  }
  return result;
}
