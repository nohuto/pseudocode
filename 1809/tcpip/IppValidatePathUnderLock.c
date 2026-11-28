/*
 * XREFs of IppValidatePathUnderLock @ 0x1C0041EA8
 * Callers:
 *     IppValidatePath @ 0x1C0041E54 (IppValidatePath.c)
 *     IpNlpSuspectPathReachability @ 0x1C0098B60 (IpNlpSuspectPathReachability.c)
 *     IppValidatePaths @ 0x1C017D3BC (IppValidatePaths.c)
 * Callees:
 *     IppFindNextHopAndSource @ 0x1C0041F8C (IppFindNextHopAndSource.c)
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 *v3; // rsi
  __int64 v4; // r14
  unsigned int v5; // edi
  int ScopeId; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  __int64 v13; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v2 = a1[2];
  v3 = *(__int64 **)(*a1 + 8);
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v4 = *v3;
  v5 = *(_DWORD *)(*v3 + 20);
  ScopeId = IppGetScopeId(v3, v2);
  v7 = *a1;
  *((_DWORD *)a1 + 2) = ScopeId;
  if ( *(int *)(v7 + 104) < 3 )
  {
    *((_BYTE *)a1 + 40) |= 1u;
    v8 = 0LL;
    v9 = 0LL;
  }
  else
  {
    IppFindNextHopAndSource(v4, (_DWORD)v3, v2, ScopeId, v7, (__int64)&v13, (__int64)&v14, (__int64)&v12, (__int64)&v11);
    if ( v14 )
      IppDereferenceLocalAddress(v14);
    v8 = v12;
    *((_DWORD *)a1 + 10) ^= ((unsigned __int8)v11 ^ (unsigned __int8)*((_DWORD *)a1 + 10)) & 7;
    v9 = v13;
  }
  return IppSetNextHopInPathUnderLock(a1, v9, v8, v5);
}
