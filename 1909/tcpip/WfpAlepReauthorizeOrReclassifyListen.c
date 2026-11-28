/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x1C00874E0
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C0065C28 (InetInspectSocketPropertyValue.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0086F80 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0165260 (WfpAlepAuthorizeListenCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00817F8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(_WORD *SpinLock, __int64 a2, __int16 a3, __int64 a4, char a5)
{
  int v5; // r14d
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r13
  int v10; // esi
  char v11; // di
  __int64 result; // rax
  unsigned int **v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // [rsp+80h] [rbp-41h] BYREF
  __int16 v17; // [rsp+82h] [rbp-3Fh]
  __int128 v18; // [rsp+88h] [rbp-39h] BYREF
  char v19[8]; // [rsp+98h] [rbp-29h]
  unsigned __int16 *v20; // [rsp+A0h] [rbp-21h]
  __int64 v21; // [rsp+A8h] [rbp-19h]
  __int64 v22[5]; // [rsp+B0h] [rbp-11h] BYREF

  v5 = 0;
  v17 = a3;
  v21 = a4;
  v16 = 0;
  v18 = 0uLL;
  v8 = 40;
  *(_QWORD *)v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  if ( SpinLock[20] == 2 )
  {
    v9 = 36;
    v20 = (unsigned __int16 *)&unk_1C01CD870;
    if ( !a2 )
      goto LABEL_4;
    v13 = *(unsigned int ***)(a2 + 16);
    LODWORD(v18) = 3;
    DWORD2(v18) = _byteswap_ulong(**v13);
  }
  else
  {
    LODWORD(v18) = 11;
    v20 = (unsigned __int16 *)&unk_1C01CD88E;
    v8 = 42;
    v9 = 38;
    if ( !a2 )
    {
      LODWORD(v18) = 0;
      *((_QWORD *)&v18 + 1) = 0LL;
LABEL_4:
      v10 = 0;
      v11 = 0;
      goto LABEL_5;
    }
    *((_QWORD *)&v18 + 1) = **(_QWORD **)(a2 + 16);
  }
  v14 = *(_QWORD *)(a2 + 8);
  v11 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v19 = *(_QWORD *)(v14 + 16);
  v15 = *(_QWORD *)(v14 + 40);
  v10 = *(_DWORD *)(v15 + 20);
  v5 = *(_DWORD *)(v15 + 24);
LABEL_5:
  if ( (unsigned int)KfdIsLayerEmpty(v8)
    && (SpinLock[21] || (unsigned int)KfdIsLayerEmpty(v9))
    && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             SpinLock,
             v8,
             v20,
             a2,
             &v18,
             v17,
             v11,
             v19[0],
             v10,
             v5,
             (_OWORD *)v21,
             a5 == 0,
             a5,
             (__int64)&v16,
             v22);
  if ( v16 )
    return 259LL;
  return result;
}
