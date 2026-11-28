/*
 * XREFs of sub_1800A1A50 @ 0x1800A1A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802ADC68 @ 0x1802ADC68 (sub_1802ADC68.c)
 */

__int64 __fastcall sub_1800A1A50(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1801119B0(96LL, &unk_1806D9678);
    v7 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_DWORD *)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 40) = 0LL;
      *(_QWORD *)(v6 + 48) = 0LL;
      *(_QWORD *)(v6 + 56) = -1LL;
      *(_QWORD *)v6 = off_1805992A0;
      *(_QWORD *)(v6 + 64) = 0LL;
      *(_QWORD *)(v6 + 72) = 0LL;
      *(_DWORD *)(v6 + 80) = 0;
      *(_QWORD *)(v6 + 88) = 0LL;
      *(_QWORD *)(v6 + 8) = off_180599278;
      *(_DWORD *)(v6 + 16) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch((void *)v7, &stru_180599248, a2, a3);
      if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
        sub_1802ADC68((LPVOID)v7);
    }
  }
  return v5;
}
