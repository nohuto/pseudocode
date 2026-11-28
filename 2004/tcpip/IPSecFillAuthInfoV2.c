/*
 * XREFs of IPSecFillAuthInfoV2 @ 0x1C0251FB0
 * Callers:
 *     IPSecFillSecAssocAndKeyV2 @ 0x1C02521A0 (IPSecFillSecAssocAndKeyV2.c)
 * Callees:
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     IPSecIsOperationAesGcm @ 0x1C024C3D8 (IPSecIsOperationAesGcm.c)
 *     IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1C02522A0 (IPSecMapAuthAlgoToOffloadIdsV2.c)
 */

__int64 __fastcall IPSecFillAuthInfoV2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v8; // eax
  _DWORD *v9; // r8
  int v10; // edi
  unsigned int v11; // r14d
  __int64 result; // rax

  *(_DWORD *)(a3 + 4) = a1;
  LOBYTE(a1) = *(_BYTE *)(a2 + 1);
  v8 = IPSecMapAuthAlgoToOffloadIdsV2(a1, a2, a3);
  v10 = 0;
  v9[3] = v8;
  v11 = *(unsigned __int16 *)(a2 + 8);
  v9[4] = v11;
  if ( v11 )
  {
    v9[5] = a5;
    memmove((void *)(a6 + a5), *(const void **)(a2 + 16), v11);
  }
  if ( IPSecIsOperationAesGcm(a2, 0LL) )
    v10 = *((_DWORD *)&unk_1C01FE818 + 48 * *(unsigned __int8 *)(a2 + 1));
  result = v11 + a5;
  *(_DWORD *)(a3 + 24) = v10;
  return result;
}
