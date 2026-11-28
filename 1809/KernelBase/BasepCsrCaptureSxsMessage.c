/*
 * XREFs of BasepCsrCaptureSxsMessage @ 0x1800487FC
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCsrCaptureSxsMessage(__int64 a1, PCSR_CAPTURE_BUFFER *a2)
{
  NTSTATUS result; // eax
  bool v4; // zf
  ULONG v5; // edx
  PUNICODE_STRING v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  result = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)a1 && (*(_BYTE *)a1 & 0x20) == 0 )
  {
    v4 = (*(_BYTE *)a1 & 0x40) == 0;
    v6 = (PUNICODE_STRING)(a1 + 16);
    if ( v4 )
    {
      v9 = a1 + 136;
      v7 = a1 + 72;
      v5 = 5;
      v10 = a1 + 168;
      v8 = a1 + 120;
    }
    else
    {
      v8 = a1 + 136;
      v9 = a1 + 168;
      v5 = 4;
      v7 = a1 + 32;
    }
    return CsrCaptureMessageMultiUnicodeStringsInPlace(a2, v5, &v6);
  }
  return result;
}
