/*
 * XREFs of CsrBasepSetClientTimeZoneInformation @ 0x1800EBE88
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800E6C04 (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepSetClientTimeZoneInformation(PVOID MessageBuffer, __int64 *a2, int a3)
{
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v7; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-1C8h] BYREF
  PVOID CapturedData; // [rsp+60h] [rbp-188h] BYREF
  int v13; // [rsp+68h] [rbp-180h]
  __int64 v14; // [rsp+6Ch] [rbp-17Ch]
  int v15; // [rsp+74h] [rbp-174h]
  int v16; // [rsp+78h] [rbp-170h]

  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x1B0u);
  v7 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  CsrCaptureMessageBuffer(CaptureBuffer, MessageBuffer, 0x1B0u, &CapturedData);
  v9 = *((_DWORD *)a2 + 2);
  v14 = *a2;
  v13 = 432;
  v16 = a3;
  v15 = v9;
  v10 = CsrClientCallServer(ApiMessage, v7, (CSR_API_NUMBER)0x10016, 0x20u);
  CsrFreeCaptureBuffer(v7);
  return v10;
}
