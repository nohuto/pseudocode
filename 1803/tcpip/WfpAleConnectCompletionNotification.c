/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x1C012AE78
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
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
  bool v13; // zf
  unsigned __int16 v17; // r12
  unsigned __int32 v18; // ecx
  unsigned __int32 v19; // eax
  __int64 result; // rax
  char v21; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v22; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 *v24; // [rsp+C0h] [rbp-70h]
  int v25; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v26; // [rsp+D0h] [rbp-60h]
  int v27; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-50h]
  _BYTE *v29; // [rsp+E8h] [rbp-48h]
  __int64 v30; // [rsp+F0h] [rbp-40h]
  __int64 v31; // [rsp+F8h] [rbp-38h]
  _BYTE v32[40]; // [rsp+100h] [rbp-30h] BYREF

  v13 = *(_WORD *)(a2 + 40) == 2;
  v31 = a11;
  v30 = a12;
  v29 = a13;
  v21 = *(_BYTE *)(a4 + 24);
  if ( v13 )
  {
    v17 = 52;
    v18 = _byteswap_ulong(***(_DWORD ***)(a4 + 16));
    v19 = _byteswap_ulong(*a6);
    v22 = 20;
    v24 = (unsigned __int16 *)&unk_1C01B1C48;
    v27 = 3;
    v25 = 3;
    LODWORD(v28) = v18;
    LODWORD(v26) = v19;
  }
  else
  {
    v28 = **(_QWORD **)(a4 + 16);
    v22 = 22;
    v26 = a6;
    v17 = 54;
    v27 = 11;
    v25 = 11;
    v24 = (unsigned __int16 *)&unk_1C01B1CA2;
  }
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a4;
  *(_WORD *)(a1 + 42) = a5;
  if ( (unsigned __int8)KfdIsLayerEmpty(v17) && (unsigned int)KfdIsLayerEmpty(v22) )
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
    memset(v32, 0, sizeof(v32));
    result = WfpAlepFlowEstablishedNotification(
               a1,
               v17,
               v24,
               a3,
               a4,
               &v27,
               a5,
               v21,
               *(_QWORD *)(*(_QWORD *)(a4 + 8) + 16LL),
               (__int64)a6,
               &v25,
               a7,
               a9,
               v31,
               a2,
               a10 == 0,
               a8,
               v30,
               0,
               v29,
               (__int64)v32);
    if ( !result )
    {
      *(_DWORD *)(a2 + 28) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x100000u);
    }
  }
  return result;
}
