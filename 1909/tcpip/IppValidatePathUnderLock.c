/*
 * XREFs of IppValidatePathUnderLock @ 0x1C0092D18
 * Callers:
 *     IppValidatePath @ 0x1C0092CB8 (IppValidatePath.c)
 *     IpNlpSuspectPathReachability @ 0x1C00BFA30 (IpNlpSuspectPathReachability.c)
 *     IppValidatePaths @ 0x1C017EA4C (IppValidatePaths.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C0092DFC (IppFindNextHopAndSource.c)
 */

char __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbp
  _DWORD *v4; // rsi
  __int64 v5; // r14
  int v6; // edi
  int ScopeId; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // [rsp+80h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 16);
  v12 = 0;
  v14 = 0LL;
  v4 = *(_DWORD **)(v1 + 8);
  v13 = 0LL;
  v5 = *(_QWORD *)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  ScopeId = IppGetScopeId(v4, v3);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    IppFindNextHopAndSource(v5, (_DWORD)v4, v3, ScopeId, v8, (__int64)&v14, (__int64)&v15, (__int64)&v13, (__int64)&v12);
    if ( v15 )
      IppDereferenceLocalAddress(v15);
    v9 = v13;
    *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v12 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 7;
    v10 = v14;
  }
  return IppSetNextHopInPathUnderLock((__int64 *)a1, v10, v9, v6);
}
