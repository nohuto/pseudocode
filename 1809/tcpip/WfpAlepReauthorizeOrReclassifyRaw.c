/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01647B0
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0163FB0 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00AE4D8 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00D7410 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(_QWORD *a1)
{
  __int64 v1; // r14
  char v2; // si
  int v3; // ebx
  __int16 v5; // r13
  __int64 v6; // rbx
  unsigned int **v7; // rax
  char v8; // si
  __int64 v9; // r14
  int v10; // r15d
  int v11; // r12d
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rax
  __int64 v20; // [rsp+60h] [rbp-41h]
  _BYTE v21[8]; // [rsp+78h] [rbp-29h] BYREF
  __int128 v22; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 *v23; // [rsp+90h] [rbp-11h]
  __int64 v24; // [rsp+98h] [rbp-9h]
  _DWORD v25[10]; // [rsp+A0h] [rbp-1h] BYREF

  v1 = a1[2];
  v2 = 0;
  v3 = 0;
  v21[0] = 0;
  v24 = v1;
  if ( *(_WORD *)(v1 + 40) != 2 )
  {
    v5 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_12;
    v6 = a1[27];
    v23 = (unsigned __int16 *)&unk_1C01C99E6;
    if ( !v6 )
    {
      LODWORD(v22) = 0;
      v8 = 0;
      *((_QWORD *)&v22 + 1) = 0LL;
      LOBYTE(v9) = 0;
      v10 = 0;
      v11 = 0;
      v6 = 0LL;
      goto LABEL_11;
    }
    v12 = *(_QWORD **)(v6 + 16);
    LODWORD(v22) = 11;
    *((_QWORD *)&v22 + 1) = *v12;
    goto LABEL_9;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_12;
  v6 = a1[27];
  v23 = (unsigned __int16 *)&unk_1C01C99C0;
  if ( v6 )
  {
    v7 = *(unsigned int ***)(v6 + 16);
    LODWORD(v22) = 3;
    DWORD2(v22) = _byteswap_ulong(**v7);
LABEL_9:
    v13 = *(_QWORD *)(v6 + 8);
    v8 = *(_BYTE *)(v6 + 24);
    v14 = *(_QWORD *)(v13 + 40);
    v9 = *(_QWORD *)(v13 + 16);
    v10 = *(_DWORD *)(v14 + 20);
    v11 = *(_DWORD *)(v14 + 24);
    goto LABEL_11;
  }
  LODWORD(v22) = 0;
  v8 = 0;
  DWORD2(v22) = 0;
  LOBYTE(v9) = 0;
  v10 = 0;
  v11 = 0;
LABEL_11:
  memset(v25, 0, sizeof(v25));
  v15 = a1[2];
  v25[0] = 4097;
  v16 = WfpAlepAuthorizeOrClassifyRaw(
          v15,
          v5,
          v23,
          v6,
          &v22,
          v8,
          v9,
          v10,
          v11,
          (__int64)a1,
          1,
          v20,
          (__int64)v21,
          (__int64)v25);
  v2 = v21[0];
  v3 = v16;
  v1 = v24;
LABEL_12:
  if ( v2 )
  {
    return 259;
  }
  else if ( v3 < 0 )
  {
    v18 = (volatile signed __int32 *)a1[7];
    if ( v18 )
      _InterlockedIncrement(v18);
  }
  else
  {
    v17 = a1[27];
    if ( v17 )
      WfpAleSetBoundLocalAddress(v1, v17);
  }
  return (unsigned int)v3;
}
