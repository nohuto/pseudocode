/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x1C01308F0
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C0002800 (InetInspectSocketPropertyValue.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C012FEE0 (WfpAlepAuthorizeListenCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, char a5)
{
  unsigned __int16 v7; // r12
  unsigned __int16 v8; // r13
  unsigned int **v9; // rax
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r15d
  __int64 result; // rax
  char v16; // [rsp+80h] [rbp-41h] BYREF
  __int16 v17; // [rsp+82h] [rbp-3Fh]
  __int128 v18; // [rsp+88h] [rbp-39h] BYREF
  char v19[8]; // [rsp+98h] [rbp-29h]
  int v20[2]; // [rsp+A0h] [rbp-21h]
  __int64 v21; // [rsp+A8h] [rbp-19h]
  __int64 v22[5]; // [rsp+B0h] [rbp-11h] BYREF

  v21 = a4;
  v17 = a3;
  v16 = 0;
  *(_QWORD *)v19 = 0LL;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    *(_QWORD *)v20 = &unk_1C01B1D58;
    v7 = 40;
    v8 = 36;
    if ( a2 )
    {
      v9 = *(unsigned int ***)(a2 + 16);
      LODWORD(v18) = 3;
      DWORD2(v18) = _byteswap_ulong(**v9);
LABEL_7:
      v10 = *(_QWORD *)(a2 + 8);
      v11 = *(_BYTE *)(a2 + 24);
      *(_QWORD *)v19 = *(_QWORD *)(v10 + 16);
      v12 = *(_QWORD *)(v10 + 40);
      v13 = *(_DWORD *)(v12 + 20);
      v14 = *(_DWORD *)(v12 + 24);
      goto LABEL_10;
    }
    DWORD2(v18) = 0;
  }
  else
  {
    LODWORD(v18) = 11;
    v7 = 42;
    *(_QWORD *)v20 = &unk_1C01B1D76;
    v8 = 38;
    if ( a2 )
    {
      *((_QWORD *)&v18 + 1) = **(_QWORD **)(a2 + 16);
      goto LABEL_7;
    }
    *((_QWORD *)&v18 + 1) = 0LL;
  }
  v14 = 0;
  LODWORD(v18) = 0;
  v13 = 0;
  v11 = 0;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(v7)
    && (*(_WORD *)(a1 + 42) || (unsigned int)KfdIsLayerEmpty(v8))
    && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             a1,
             v7,
             *(unsigned __int16 **)v20,
             a2,
             &v18,
             v17,
             v11,
             v19[0],
             v13,
             v14,
             (_SLIST_ENTRY *)v21,
             a5 == 0,
             a5,
             &v16,
             v22);
  if ( v16 )
    return 259LL;
  return result;
}
