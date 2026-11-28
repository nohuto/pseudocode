/*
 * XREFs of EQoSpPolicyIPMatch @ 0x1C00B2C08
 * Callers:
 *     EQoSMatchNetPolicy @ 0x1C00B2A20 (EQoSMatchNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C016E844 (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     EQoSV6DoMask @ 0x1C01755C0 (EQoSV6DoMask.c)
 */

char __fastcall EQoSpPolicyIPMatch(__int16 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r10
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v5 = a2;
  if ( !*(_WORD *)a3 )
    return 1;
  if ( *(_WORD *)a3 != a1 )
    return 0;
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
    return 1;
  if ( a4 )
    v5 = **(_QWORD **)(a2 + 16);
  if ( a1 == 2 )
    return (*(_DWORD *)v5 & *(_DWORD *)(a3 + 12)) == *(_DWORD *)(a3 + 8);
  v8 = *(unsigned int *)(a3 + 24);
  if ( (_DWORD)v8 == 128 )
  {
    if ( *(_QWORD *)(v5 + 8) != *(_QWORD *)(a3 + 16) )
      return 0;
    return *(_QWORD *)v5 == *(_QWORD *)(a3 + 8);
  }
  v11 = 0LL;
  v12 = 0LL;
  EQoSV6DoMask(v5, v8, &v11);
  v9 = *(_QWORD *)(a3 + 8);
  v10 = v11 - v9;
  if ( v11 == v9 )
    v10 = v12 - *(_QWORD *)(a3 + 16);
  return v10 == 0;
}
