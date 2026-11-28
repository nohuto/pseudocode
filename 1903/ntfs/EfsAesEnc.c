/*
 * XREFs of EfsAesEnc @ 0x1C005D1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsAesEnc(__int64 a1, UCHAR *a2, UCHAR *a3, _OWORD *a4, __int64 a5, ULONG cbInput)
{
  void *v6; // rcx
  ULONG cbIV; // [rsp+28h] [rbp-40h]
  UCHAR v9[24]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v10; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(void **)(a5 + 88);
  cbIV = *(_DWORD *)(a5 + 96);
  *(_OWORD *)v9 = *a4;
  return BCryptEncrypt(v6, a2, cbInput, 0LL, v9, cbIV, a3, cbInput, &v10, 0);
}
