/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x1C015FA30
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleConnectCompletionNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int *a6,
        unsigned __int16 a7,
        int a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12,
        _BYTE *a13)
{
  unsigned int **v16; // rax
  unsigned __int16 v17; // r15
  unsigned __int16 v18; // r12
  __int64 result; // rax
  char v20; // [rsp+B0h] [rbp-80h]
  __int128 v22; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v23; // [rsp+D8h] [rbp-58h] BYREF
  unsigned __int16 *v24; // [rsp+E8h] [rbp-48h]
  _BYTE *v25; // [rsp+F0h] [rbp-40h]
  __int64 v26; // [rsp+F8h] [rbp-38h]
  __int64 v27; // [rsp+100h] [rbp-30h]
  _BYTE v28[40]; // [rsp+108h] [rbp-28h] BYREF

  v27 = a11;
  v26 = a12;
  v25 = a13;
  v23 = 0uLL;
  v22 = 0uLL;
  memset(v28, 0, sizeof(v28));
  v20 = *(_BYTE *)(a4 + 24);
  v16 = *(unsigned int ***)(a4 + 16);
  if ( *(_WORD *)(a2 + 40) == 2 )
  {
    DWORD2(v23) = _byteswap_ulong(**v16);
    v17 = 52;
    v24 = (unsigned __int16 *)&unk_1C01CD5D8;
    v18 = 20;
    DWORD2(v22) = _byteswap_ulong(*a6);
    LODWORD(v23) = 3;
    LODWORD(v22) = 3;
  }
  else
  {
    v17 = 54;
    *((_QWORD *)&v23 + 1) = *v16;
    v24 = (unsigned __int16 *)&unk_1C01CD632;
    *((_QWORD *)&v22 + 1) = a6;
    LODWORD(v23) = 11;
    v18 = 22;
    LODWORD(v22) = 11;
  }
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a4;
  *(_WORD *)(a1 + 42) = a5;
  if ( (unsigned __int8)KfdIsLayerEmpty(v17) && (unsigned int)KfdIsLayerEmpty(v18) )
  {
    if ( a10 )
    {
      *(_DWORD *)(a2 + 28) = a8;
      _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x100000u);
    }
    return 0LL;
  }
  else
  {
    result = WfpAlepFlowEstablishedNotification(
               a1,
               v17,
               v24,
               a3,
               a4,
               &v23,
               a5,
               v20,
               *(_QWORD *)(*(_QWORD *)(a4 + 8) + 16LL),
               (__int64)a6,
               &v22,
               a7,
               a9,
               v27,
               a2,
               a10 == 0,
               a8,
               v26,
               0,
               v25,
               (__int64)v28);
    if ( !result )
    {
      *(_DWORD *)(a2 + 28) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x100000u);
    }
  }
  return result;
}
