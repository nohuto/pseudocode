/*
 * XREFs of IPSecInitConf @ 0x1C02294C0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01767CC (IpSecEspAuthCompleteInbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0222654 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspInitOutbound @ 0x1C0222CB0 (IpSecEspInitOutbound.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IPSecIsOperationAesGcm @ 0x1C02298EC (IPSecIsOperationAesGcm.c)
 */

_UNKNOWN **__fastcall IPSecInitConf(__int64 a1, _QWORD *a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7)
{
  _UNKNOWN **result; // rax
  __int64 v10; // rdx
  const void *v11; // r9
  int v12; // ebx
  size_t v13; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( !a7 )
  {
    *(_QWORD *)a6 = *(_QWORD *)(a1 + 40);
    result = (_UNKNOWN **)IPSecIsOperationAesGcm(0LL, a1, a3);
    if ( (_DWORD)result )
    {
      v12 = (unsigned __int8)byte_1C01E1E68[48 * *(unsigned __int8 *)(v10 + 1)];
      v13 = (unsigned __int8)byte_1C01E1E68[48 * *(unsigned __int8 *)(v10 + 1)];
      *(_DWORD *)(a6 + 8) = *(_DWORD *)(*(unsigned __int16 *)(v10 + 8) + *(_QWORD *)(v10 + 16) - 4LL);
      memmove((void *)(a6 + 12), v11, v13);
      *(_QWORD *)(a6 + 40) = *a2;
      *(_DWORD *)(a6 + 120) = 88;
      *(_DWORD *)(a6 + 136) = v12 + 4;
      *(_QWORD *)(a6 + 160) = a5;
      result = (_UNKNOWN **)(a6 + 52);
      *(_QWORD *)(a6 + 176) = a6 + 52;
      *(_DWORD *)(a6 + 124) = 1;
      *(_QWORD *)(a6 + 128) = a6 + 8;
      *(_QWORD *)(a6 + 144) = a6 + 40;
      *(_DWORD *)(a6 + 152) = 8;
      *(_DWORD *)(a6 + 168) = a4;
      *(_DWORD *)(a6 + 184) = 64;
      *(_DWORD *)(a6 + 200) = 1;
    }
  }
  return result;
}
