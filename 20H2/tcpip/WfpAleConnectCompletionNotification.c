/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x1C00842C0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137804 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0139310 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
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
  bool v15; // zf
  unsigned __int16 v17; // r8
  unsigned int **v18; // rax
  unsigned __int16 v19; // r12
  int v20; // r9d
  unsigned __int16 v21; // r13
  unsigned int v22; // ecx
  __int64 v23; // rax
  __int64 result; // rax
  char v25; // [rsp+B0h] [rbp-80h]
  unsigned __int16 *v27; // [rsp+C8h] [rbp-68h]
  __int128 v28; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-50h] BYREF
  _BYTE *v30; // [rsp+F0h] [rbp-40h]
  __int64 v31; // [rsp+F8h] [rbp-38h]
  __int64 v32; // [rsp+100h] [rbp-30h]
  unsigned int *v33; // [rsp+108h] [rbp-28h]
  _OWORD v34[2]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v35; // [rsp+130h] [rbp+0h]

  v15 = *(_WORD *)(a2 + 40) == 2;
  v32 = a11;
  v31 = a12;
  v30 = a13;
  v17 = a5;
  v25 = *(_BYTE *)(a4 + 24);
  v18 = *(unsigned int ***)(a4 + 16);
  v33 = a6;
  v29 = 0LL;
  v28 = 0LL;
  if ( v15 )
  {
    v19 = 52;
    v27 = (unsigned __int16 *)&unk_1C01CAD28;
    v17 = a5;
    v20 = 3;
    LODWORD(v29) = 3;
    v21 = 20;
    v22 = **v18;
    DWORD2(v28) = _byteswap_ulong(*a6);
    DWORD2(v29) = _byteswap_ulong(v22);
  }
  else
  {
    v19 = 54;
    v27 = (unsigned __int16 *)&unk_1C01CAD82;
    v20 = 11;
    LODWORD(v29) = 11;
    v21 = 22;
    *((_QWORD *)&v29 + 1) = *v18;
    *((_QWORD *)&v28 + 1) = a6;
  }
  LODWORD(v28) = v20;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a4;
  *(_WORD *)(a1 + 42) = v17;
  if ( (unsigned __int8)KfdIsLayerEmpty(v19) && (unsigned int)KfdIsLayerEmpty(v21) )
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
    v35 = 0LL;
    v23 = *(_QWORD *)(a4 + 8);
    memset(v34, 0, sizeof(v34));
    result = WfpAlepFlowEstablishedNotification(
               a1,
               v19,
               v27,
               a3,
               a4,
               &v29,
               a5,
               v25,
               *(_QWORD *)(v23 + 16),
               (__int64)v33,
               &v28,
               a7,
               a9,
               v32,
               a2,
               a10 == 0,
               a8,
               v31,
               0,
               v30,
               (__int64)v34);
    if ( !result )
    {
      *(_DWORD *)(a2 + 28) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x100000u);
    }
  }
  return result;
}
