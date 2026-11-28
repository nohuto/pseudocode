/*
 * XREFs of CsrBasepNlsGetUserInfo @ 0x180075508
 * Callers:
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall CsrBasepNlsGetUserInfo(void *a1)
{
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v3; // rbx
  NTSTATUS v4; // edi
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-1C8h] BYREF
  PVOID CapturedData; // [rsp+60h] [rbp-188h] BYREF
  int v8; // [rsp+68h] [rbp-180h]

  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x720u);
  v3 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x720u, &CapturedData);
  v8 = 1824;
  v4 = CsrClientCallServer(ApiMessage, v3, (CSR_API_NUMBER)0x1001B, 0x10u);
  if ( v4 >= 0 )
    memcpy_0(a1, CapturedData, 0x720uLL);
  CsrFreeCaptureBuffer(v3);
  return (unsigned int)v4;
}
