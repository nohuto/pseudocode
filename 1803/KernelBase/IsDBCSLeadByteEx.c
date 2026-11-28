/*
 * XREFs of IsDBCSLeadByteEx @ 0x18001EC30
 * Callers:
 *     CharNextExA @ 0x1800A31C0 (CharNextExA.c)
 *     CharPrevExA @ 0x1800A3200 (CharPrevExA.c)
 * Callees:
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  UINT v3; // r8d
  __int64 v4; // rax
  BOOL v5; // ecx
  __int64 v6; // rdx
  int v7; // edx
  UINT v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h]

  v9 = CodePage;
  v3 = CodePage;
  if ( CodePage > 0x4AF && CodePage - 12002 > 0xBB7D && CodePage - 1202 > 0x2A2D )
  {
    v4 = v10;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v9, TestChar, CodePage);
    v3 = v9;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
  {
    if ( v3 - 65000 <= 1 )
      return 0;
LABEL_15:
    SetLastError_0(0x57u);
    return 0;
  }
  v5 = 0;
  if ( !v4 )
    goto LABEL_15;
  v6 = *(_QWORD *)(v4 + 48);
  if ( v6 )
    v7 = *(unsigned __int16 *)(v6 + 2LL * TestChar);
  else
    v7 = 0;
  LOBYTE(v5) = v7 != 0;
  return v5;
}
