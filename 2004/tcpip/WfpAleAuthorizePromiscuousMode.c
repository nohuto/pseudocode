/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1C008C234
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008C380 (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  void *v2; // r12
  char v4; // si
  bool v6; // zf
  unsigned __int16 v7; // r15
  __int64 v8; // rax
  _DWORD *v9; // rdi
  int v10; // ebx
  int v11; // eax
  _BYTE v13[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v14; // [rsp+48h] [rbp-60h] BYREF
  _OWORD v15[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]

  v14 = 0LL;
  v2 = &unk_1C01C9CD0;
  v4 = 0;
  v15[0] = 0LL;
  v6 = *(_WORD *)(a1 + 40) == 2;
  v13[0] = 0;
  v7 = 36;
  if ( !v6 )
  {
    v7 = 38;
    v2 = &unk_1C01C9CF6;
  }
  v15[1] = 0LL;
  v16 = 0LL;
  v8 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v14);
  v9 = v14;
  v10 = v8;
  if ( !v8 )
  {
    memset(v14, 0, 0x158uLL);
    v9[3] = 6;
    *((_QWORD *)v9 + 2) = a1;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 3) = WfpAlepAuthorizeCompletionCommon;
    v9[54] = a2;
    v11 = WfpAlepAuthorizePromiscuousMode(a1, v7, (_DWORD)v2, a2, (__int64)v9, (__int64)v13, (__int64)v15);
    v4 = v13[0];
    v10 = v11;
  }
  if ( v9 )
    WfpPoolFree(&v14);
  if ( v10 >= 0 && v4 )
    return 259;
  return (unsigned int)v10;
}
