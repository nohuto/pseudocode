/*
 * XREFs of EfsAesDec @ 0x1C005D0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsAesDec(__int64 a1, UCHAR *a2, _OWORD *a3, __int64 a4, ULONG cbInput)
{
  void *v5; // rcx
  ULONG cbIV; // eax
  UCHAR v8[24]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v9; // [rsp+80h] [rbp+18h] BYREF

  v5 = *(void **)(a4 + 88);
  cbIV = *(_DWORD *)(a4 + 96);
  *(_OWORD *)v8 = *a3;
  return BCryptDecrypt(v5, a2, cbInput, 0LL, v8, cbIV, a2, cbInput, &v9, 0);
}
