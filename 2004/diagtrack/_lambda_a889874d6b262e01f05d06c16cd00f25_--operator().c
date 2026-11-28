/*
 * XREFs of _lambda_a889874d6b262e01f05d06c16cd00f25_::operator() @ 0x1801A0470
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x1801A05BC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

char __fastcall lambda_a889874d6b262e01f05d06c16cd00f25_::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 **v4; // r10
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-19h] BYREF
  _DWORD *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int64 v13; // [rsp+70h] [rbp+17h]
  _DWORD v14[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 *v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  __int64 *v17; // [rsp+90h] [rbp+37h]
  __int64 v18; // [rsp+98h] [rbp+3Fh]

  if ( (*a2 & 0xFFFFFFFF7CFDF7FDuLL) == 0 )
    return 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000001LL) )
  {
    v5 = *v4;
    v8 = v2;
    v9 = v3;
    v17 = &v8;
    v6 = v5[1];
    v13 = *v5;
    v15 = &v9;
    v14[0] = (unsigned __int16)(2 * v6);
    v11 = v14;
    v18 = 8LL;
    v16 = 8LL;
    v12 = 2LL;
    v14[1] = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_1803241A3,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return 1;
}
