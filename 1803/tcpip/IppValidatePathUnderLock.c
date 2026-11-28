/*
 * XREFs of IppValidatePathUnderLock @ 0x1C008747C
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0067CD0 (IpNlpSuspectPathReachability.c)
 *     IppValidatePath @ 0x1C0087430 (IppValidatePath.c)
 *     IppValidatePaths @ 0x1C0151324 (IppValidatePaths.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 */

char __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v2; // rbp
  __int64 *v3; // rsi
  __int64 v4; // r14
  int v5; // edi
  int ScopeId; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v4 = *v3;
  v5 = *(_DWORD *)(*v3 + 20);
  ScopeId = IppGetScopeId(v3, v2);
  v7 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v7 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
  }
  else
  {
    IppFindNextHopAndSource(v4, (_DWORD)v3, v2, ScopeId, v7);
    if ( v9 )
      IppDereferenceLocalAddress(v9);
    *(_DWORD *)(a1 + 40) ^= *(_DWORD *)(a1 + 40) & 7;
  }
  return IppSetNextHopInPathUnderLock(a1, 0LL, 0LL, v5);
}
