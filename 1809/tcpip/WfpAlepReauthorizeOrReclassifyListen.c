/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x1C01643F0
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C00420F4 (InetInspectSocketPropertyValue.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0163A40 (WfpAlepAuthorizeListenCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(
        _WORD *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        char a5)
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
  unsigned __int16 v17; // [rsp+82h] [rbp-3Fh]
  __int64 v18; // [rsp+88h] [rbp-39h] BYREF
  __int64 v19; // [rsp+90h] [rbp-31h]
  char v20[8]; // [rsp+98h] [rbp-29h]
  KSPIN_LOCK *v21; // [rsp+A0h] [rbp-21h]
  __int64 v22; // [rsp+A8h] [rbp-19h]
  __int64 v23[5]; // [rsp+B0h] [rbp-11h] BYREF

  v22 = a4;
  v17 = a3;
  v16 = 0;
  *(_QWORD *)v20 = 0LL;
  if ( SpinLock[20] == 2 )
  {
    v21 = (KSPIN_LOCK *)&unk_1C01C9A10;
    v7 = 40;
    v8 = 36;
    if ( a2 )
    {
      v9 = *(unsigned int ***)(a2 + 16);
      LODWORD(v18) = 3;
      LODWORD(v19) = _byteswap_ulong(**v9);
LABEL_7:
      v10 = *(_QWORD *)(a2 + 8);
      v11 = *(_BYTE *)(a2 + 24);
      *(_QWORD *)v20 = *(_QWORD *)(v10 + 16);
      v12 = *(_QWORD *)(v10 + 40);
      v13 = *(_DWORD *)(v12 + 20);
      v14 = *(_DWORD *)(v12 + 24);
      goto LABEL_10;
    }
    LODWORD(v19) = 0;
  }
  else
  {
    LODWORD(v18) = 11;
    v7 = 42;
    v21 = (KSPIN_LOCK *)&unk_1C01C9A2E;
    v8 = 38;
    if ( a2 )
    {
      v19 = **(_QWORD **)(a2 + 16);
      goto LABEL_7;
    }
    v19 = 0LL;
  }
  v14 = 0;
  LODWORD(v18) = 0;
  v13 = 0;
  v11 = 0;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(v7)
    && (SpinLock[21] || (unsigned int)KfdIsLayerEmpty(v8))
    && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             SpinLock,
             v7,
             v21,
             a2,
             &v18,
             v17,
             v11,
             v20[0],
             v13,
             v14,
             (_SLIST_ENTRY *)v22,
             a5 == 0,
             a5,
             &v16,
             v23);
  if ( v16 )
    return 259LL;
  return result;
}
