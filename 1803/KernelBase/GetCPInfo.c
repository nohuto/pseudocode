/*
 * XREFs of GetCPInfo @ 0x18001EEA0
 * Callers:
 *     StrChrA @ 0x18001ECE0 (StrChrA.c)
 *     StrStrA @ 0x18001ED60 (StrStrA.c)
 *     StrCmpNA @ 0x1800A7EE0 (StrCmpNA.c)
 *     UrlGetLocationA @ 0x1800ABB80 (UrlGetLocationA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800BE4AC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 * Callees:
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     UTFCPInfo @ 0x1800B9970 (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  UINT v3; // r10d
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  __int16 v7; // dx
  __int64 v8; // r9
  BYTE *LeadByte; // rdx
  DWORD v11; // ecx
  UINT v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h]

  v12 = CodePage;
  v3 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v11 = 50;
LABEL_21:
    SetLastError_0(v11);
    return 0;
  }
  if ( CodePage > 0x4AF && CodePage - 12002 > 0xBB7D && CodePage - 1202 > 0x2A2D )
  {
    v4 = v13;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v12, lpCPInfo);
    v3 = v12;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
    return UTFCPInfo(v3, lpCPInfo, 0LL);
  if ( !v4 || (v5 = *(_QWORD *)(v4 + 16)) == 0 && !*(_QWORD *)(v4 + 8) || !lpCPInfo )
  {
    v11 = 87;
    goto LABEL_21;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
  if ( v6 )
    return v6(v3, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
  lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
  v7 = *(_WORD *)(v5 + 4);
  if ( HIBYTE(v7) )
  {
    lpCPInfo->DefaultChar[0] = HIBYTE(v7);
    lpCPInfo->DefaultChar[1] = v7;
  }
  else
  {
    *(_WORD *)lpCPInfo->DefaultChar = (unsigned __int8)v7;
  }
  v8 = 12LL;
  LeadByte = lpCPInfo->LeadByte;
  do
  {
    *LeadByte = LeadByte[v5 + 12 - (_QWORD)lpCPInfo - 6];
    ++LeadByte;
    --v8;
  }
  while ( v8 );
  return 1;
}
