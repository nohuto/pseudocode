/*
 * XREFs of sub_14007726C @ 0x14007726C
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140076DC0 @ 0x140076DC0 (sub_140076DC0.c)
 * Callees:
 *     sub_1400097FC @ 0x1400097FC (sub_1400097FC.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_1400775B8 @ 0x1400775B8 (sub_1400775B8.c)
 */

ULONG __fastcall sub_14007726C(__int64 a1, int a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  _WORD *v7; // rsi
  __int64 v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  NTSTATUS v11; // eax
  _QWORD InputBuffer[4]; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  memset(InputBuffer, 0, sizeof(InputBuffer));
  v4 = RtlEnterCriticalSection(&stru_1400AA9C8);
  RtlNtStatusToDosError(v4);
  v5 = -1LL;
  v6 = 32;
  v7 = (_WORD *)(*(_QWORD *)(a1 + 56) + 34LL);
  if ( *(_QWORD *)(a1 + 56) != -34LL )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v6 = 2 * v8 + 34;
  }
  v9 = (_DWORD *)sub_1400775B8(v6);
  v14 = v9;
  v10 = v9;
  if ( v9 )
  {
    *v9 = 1;
    v9[1] = v6;
    v9[6] = *(_DWORD *)(a1 + 48);
    v9[2] = a2;
    *((_QWORD *)v9 + 2) = a1;
    if ( v7 )
    {
      do
        ++v5;
      while ( v7[v5] );
      memcpy(v9 + 7, v7, 2 * v5);
      *((_WORD *)v10 + v5 + 14) = 0;
    }
    LODWORD(InputBuffer[3]) = 5;
    InputBuffer[0] = v10;
    InputBuffer[1] = v6;
    NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
    sub_1400097FC(&v14);
  }
  v11 = RtlLeaveCriticalSection(&stru_1400AA9C8);
  return RtlNtStatusToDosError(v11);
}
