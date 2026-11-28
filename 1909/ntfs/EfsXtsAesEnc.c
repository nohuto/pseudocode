/*
 * XREFs of EfsXtsAesEnc @ 0x1C005D080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsXtsAesEnc(__int64 a1, UCHAR *a2, UCHAR *a3, _QWORD *a4, __int64 a5, ULONG cbInput)
{
  void *v6; // rcx
  UCHAR v8[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a5 + 80) == 3 )
    ExRaiseStatus(-1073741637);
  v6 = *(void **)(a5 + 88);
  *(_QWORD *)v8 = *a4;
  return BCryptEncrypt(v6, a2, cbInput, 0LL, v8, 8u, a3, cbInput, (ULONG *)&a5, 0);
}
