/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0165C20
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C01657D0 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0092038 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(__int64 a1)
{
  int v2; // edi
  char v3; // si
  __int64 v4; // r15
  __int16 v5; // r14
  __int64 v6; // r9
  unsigned __int16 *v7; // r11
  unsigned int **v8; // rax
  char v9; // dl
  __int64 v10; // r8
  int v11; // eax
  int v12; // r10d
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rax
  int v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-9h] BYREF
  __int64 v22; // [rsp+80h] [rbp-1h] BYREF
  __int64 v23; // [rsp+88h] [rbp+7h]
  _DWORD v24[10]; // [rsp+90h] [rbp+Fh] BYREF

  v2 = 0;
  v22 = 0LL;
  v3 = 0;
  v23 = 0LL;
  LOBYTE(v21) = 0;
  memset(v24, 0, sizeof(v24));
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v4 + 40) != 2 )
  {
    v5 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_12;
    v6 = *(_QWORD *)(a1 + 216);
    v7 = (unsigned __int16 *)&unk_1C01CD846;
    if ( !v6 )
    {
      v9 = 0;
      LOBYTE(v10) = 0;
      v11 = 0;
      v12 = 0;
      v6 = 0LL;
      goto LABEL_11;
    }
    v13 = *(__int64 **)(v6 + 16);
    LODWORD(v22) = 11;
    v23 = *v13;
    goto LABEL_9;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_12;
  v6 = *(_QWORD *)(a1 + 216);
  v7 = (unsigned __int16 *)&unk_1C01CD820;
  if ( v6 )
  {
    v8 = *(unsigned int ***)(v6 + 16);
    LODWORD(v22) = 3;
    LODWORD(v23) = _byteswap_ulong(**v8);
LABEL_9:
    v14 = *(_QWORD *)(v6 + 8);
    v9 = *(_BYTE *)(v6 + 24);
    v15 = *(_QWORD *)(v14 + 40);
    v10 = *(_QWORD *)(v14 + 16);
    v11 = *(_DWORD *)(v15 + 20);
    v12 = *(_DWORD *)(v15 + 24);
    goto LABEL_11;
  }
  v9 = 0;
  LOBYTE(v10) = 0;
  v11 = 0;
  v12 = 0;
LABEL_11:
  v24[0] = 4097;
  v16 = WfpAlepAuthorizeOrClassifyRaw(
          *(PKSPIN_LOCK *)(a1 + 16),
          v5,
          v7,
          v6,
          &v22,
          v9,
          v10,
          v11,
          v12,
          a1,
          1,
          v20,
          &v21,
          (__int64)v24);
  v3 = v21;
  v2 = v16;
LABEL_12:
  if ( v3 )
  {
    return 259;
  }
  else if ( v2 < 0 )
  {
    v18 = *(volatile signed __int32 **)(a1 + 56);
    if ( v18 )
      _InterlockedIncrement(v18);
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 216);
    if ( v17 )
      WfpAleSetBoundLocalAddress(v4, v17);
  }
  return (unsigned int)v2;
}
