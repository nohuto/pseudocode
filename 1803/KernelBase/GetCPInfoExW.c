/*
 * XREFs of GetCPInfoExW @ 0x18001F840
 * Callers:
 *     <none>
 * Callees:
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     GetStringTableEntry @ 0x180020A00 (GetStringTableEntry.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     UTFCPInfo @ 0x1800B9970 (UTFCPInfo.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  __int64 v3; // r9
  BOOL v4; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned __int16 *v10; // rdx
  unsigned int (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  unsigned __int16 v12; // cx
  __int64 v13; // r9
  BYTE *LeadByte; // rcx
  DWORD v16; // ecx
  UINT v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h]

  v17 = CodePage;
  v4 = 0;
  v7 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v16 = 50;
LABEL_22:
    SetLastError_0(v16);
    return 0;
  }
  if ( CodePage <= 0x4AF || CodePage - 12002 <= 0xBB7D || CodePage - 1202 <= 0x2A2D )
  {
    v8 = GET_CP_HASH_NODE(&v17, *(__int64 *)&dwFlags, (__int64)lpCPInfoEx, v3);
    v7 = v17;
    v9 = v8;
  }
  else
  {
    v9 = v18;
  }
  if ( v7 >= 0xEA60 || v7 - 1200 <= 1 || v7 - 12000 <= 1 )
    return (unsigned int)UTFCPInfo(v7, lpCPInfoEx, 1LL)
        && (unsigned int)GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL);
  if ( !v9 || (v10 = *(unsigned __int16 **)(v9 + 16)) == 0LL && !*(_QWORD *)(v9 + 8) || !lpCPInfoEx )
  {
    v16 = 87;
    goto LABEL_22;
  }
  if ( dwFlags )
  {
    v16 = 1004;
    goto LABEL_22;
  }
  v11 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v9 + 8);
  if ( v11 )
  {
    if ( v11(v7, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v9 + 8))(
           v7,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->CodePage = v7;
      lpCPInfoEx->UnicodeDefaultChar = 63;
      GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL);
      SetLastError_0(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = v10[1];
  v12 = v10[2];
  if ( HIBYTE(v12) )
  {
    lpCPInfoEx->DefaultChar[0] = HIBYTE(v12);
    lpCPInfoEx->DefaultChar[1] = v12;
  }
  else
  {
    *(_WORD *)lpCPInfoEx->DefaultChar = (unsigned __int8)v12;
  }
  v13 = 12LL;
  LeadByte = lpCPInfoEx->LeadByte;
  do
  {
    *LeadByte = LeadByte[(char *)(v10 + 6) - (char *)lpCPInfoEx - 6];
    ++LeadByte;
    --v13;
  }
  while ( v13 );
  lpCPInfoEx->UnicodeDefaultChar = v10[3];
  lpCPInfoEx->CodePage = v7;
  LOBYTE(v4) = (unsigned int)GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL) != 0;
  return v4;
}
