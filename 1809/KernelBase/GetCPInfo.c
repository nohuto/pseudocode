/*
 * XREFs of GetCPInfo @ 0x180055C50
 * Callers:
 *     StrChrA @ 0x180054E50 (StrChrA.c)
 *     StrStrA @ 0x180055B30 (StrStrA.c)
 *     StrCmpNA @ 0x1800BF0B0 (StrCmpNA.c)
 *     UrlGetLocationA @ 0x1800C2640 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D38DC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180055D5C (GET_CP_HASH_NODE.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     UTFCPInfo @ 0x1800D0F14 (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT v3; // r10d
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  BYTE v7; // r8
  BYTE v8; // cl
  BYTE *LeadByte; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  DWORD v13; // ecx
  UINT v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h]

  v14 = CodePage;
  v3 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v13 = 50;
LABEL_20:
    SetLastError_0(v13);
    return 0;
  }
  if ( CodePage > 0x4AF && CodePage - 12002 > 0xBB7D && CodePage - 1202 > 0x2A2D )
  {
    v4 = v15;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v14, lpCPInfo);
    v3 = v14;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
    return UTFCPInfo(v3, lpCPInfo, 0LL);
  if ( !v4 || (v5 = *(_QWORD *)(v4 + 16)) == 0 && !*(_QWORD *)(v4 + 8) || !lpCPInfo )
  {
    v13 = 87;
    goto LABEL_20;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
  if ( v6 )
    return v6(v3, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
  lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
  v7 = HIBYTE(*(_WORD *)(v5 + 4));
  v8 = v7 != 0 ? *(_BYTE *)(v5 + 4) : 0;
  if ( !v7 )
    v7 = *(_BYTE *)(v5 + 4);
  lpCPInfo->DefaultChar[0] = v7;
  LeadByte = lpCPInfo->LeadByte;
  lpCPInfo->DefaultChar[1] = v8;
  v10 = v5 + 12 - (_QWORD)lpCPInfo;
  v11 = 12LL;
  do
  {
    *LeadByte = LeadByte[v10 - 6];
    ++LeadByte;
    --v11;
  }
  while ( v11 );
  return 1;
}
