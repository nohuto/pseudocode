/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1C0087698
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00877E0 (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  char v4; // si
  void *v5; // r15
  unsigned __int16 v6; // r12
  __int64 v7; // rax
  _DWORD *v8; // rdi
  int v9; // ebx
  int v10; // eax
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v13; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-58h] BYREF

  v13 = 0LL;
  v4 = 0;
  v12[0] = 0;
  memset(v14, 0, sizeof(v14));
  v5 = &unk_1C01CD6C0;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v5 = &unk_1C01CD6E6;
  v6 = 36;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v6 = 38;
  v7 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v13);
  v8 = v13;
  v9 = v7;
  if ( !v7 )
  {
    memset(v13, 0, 0x158uLL);
    v8[3] = 6;
    *((_QWORD *)v8 + 2) = a1;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 3) = WfpAlepAuthorizeCompletionCommon;
    v8[54] = a2;
    v10 = WfpAlepAuthorizePromiscuousMode(a1, v6, (_DWORD)v5, a2, (__int64)v8, (__int64)v12, (__int64)v14);
    v4 = v12[0];
    v9 = v10;
  }
  if ( v8 )
    WfpPoolFree(&v13);
  if ( v9 >= 0 && v4 )
    return 259;
  return (unsigned int)v9;
}
