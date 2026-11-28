/*
 * XREFs of EQoSSetNetPolicy @ 0x1C016EEDC
 * Callers:
 *     EQoSCreateNetPolicy @ 0x1C016DFD0 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C0231B40 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall EQoSSetNetPolicy(
        unsigned __int16 *a1,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        const void **a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  size_t v10; // r8
  __int64 result; // rax

  *a4 = 0;
  if ( a5 && *(_WORD *)a5 )
  {
    *((_QWORD *)a1 + 1) = a2;
    v10 = *(unsigned __int16 *)a5;
    *a1 = v10;
    a1[1] = v10;
    memmove(a2, a5[1], v10);
    *a4 = *a1;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_OWORD *)a1 + 1) = *(_OWORD *)a7;
  *((_OWORD *)a1 + 2) = *(_OWORD *)(a7 + 16);
  *((_OWORD *)a1 + 3) = *(_OWORD *)(a7 + 32);
  *((_OWORD *)a1 + 4) = *(_OWORD *)(a7 + 48);
  *((_OWORD *)a1 + 5) = *(_OWORD *)(a7 + 64);
  *((_OWORD *)a1 + 6) = *(_OWORD *)(a7 + 80);
  *((_QWORD *)a1 + 14) = *(_QWORD *)(a7 + 96);
  *((_DWORD *)a1 + 30) = *(_DWORD *)(a7 + 104);
  *((_QWORD *)a1 + 16) = a6;
  _InterlockedIncrement((volatile signed __int32 *)(a6 + 16));
  result = *a8;
  *((_QWORD *)a1 + 17) = *a8;
  *a8 = 0LL;
  return result;
}
