/*
 * XREFs of IsDBCSLeadByteEx @ 0x180002270
 * Callers:
 *     CharNextExA @ 0x1800BA200 (CharNextExA.c)
 *     CharPrevExA @ 0x1800BA240 (CharPrevExA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180055D5C (GET_CP_HASH_NODE.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  UINT v3; // r8d
  __int64 v4; // rax
  __int64 v5; // rcx
  UINT v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h]

  v7 = CodePage;
  v3 = CodePage;
  if ( CodePage > 0x4AF && CodePage - 12002 > 0xBB7D && CodePage - 1202 > 0x2A2D )
  {
    v4 = v8;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v7, TestChar, CodePage);
    v3 = v7;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
  {
    if ( v3 - 65000 <= 1 )
      return 0;
LABEL_17:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !v4 )
    goto LABEL_17;
  v5 = *(_QWORD *)(v4 + 48);
  if ( v5 )
    LODWORD(v5) = *(unsigned __int16 *)(v5 + 2LL * TestChar);
  return v5 != 0;
}
