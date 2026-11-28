/*
 * XREFs of sub_180394F28 @ 0x180394F28
 * Callers:
 *     sub_180394FC0 @ 0x180394FC0 (sub_180394FC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180394F28(__int64 a1)
{
  unsigned int v2; // eax
  void *v3; // rcx

  AcquireSRWLockExclusive(&stru_1806D8218);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(void **)(a1 + 8);
    if ( v3 )
    {
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 8) = 0LL;
      v2 = *(_DWORD *)(a1 + 32);
    }
    SHCORE_162(sub_180399640, v2, 0LL, 0LL, 0LL, 0LL, 0);
    *(_DWORD *)(a1 + 32) = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806D8218);
  return 0LL;
}
