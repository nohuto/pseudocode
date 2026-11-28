/*
 * XREFs of IdpProcessEnumStateIoctl @ 0x1C0253338
 * Callers:
 *     IdpDispatchIoctl @ 0x1C0253010 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     WfpUINT32Multiply @ 0x1C014BEE4 (WfpUINT32Multiply.c)
 *     IdpEnumStateEntries @ 0x1C0187F0C (IdpEnumStateEntries.c)
 */

__int64 __fastcall IdpProcessEnumStateIoctl(__int64 a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  __int128 *v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rbx
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-30h]
  __int16 v14; // [rsp+58h] [rbp-20h]

  v5 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    if ( a2 < 0x22 )
    {
      v6 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpProcessEnumStateIoctl", -1073741811);
      goto LABEL_8;
    }
    v7 = *(_OWORD *)a1;
    v14 = *(_WORD *)(a1 + 32);
    v5 = &v12;
    v8 = *(_OWORD *)(a1 + 16);
    v12 = v7;
    v13 = v8;
  }
  v9 = IdpEnumStateEntries(v5, a3, a4, &v11);
  if ( v9 )
  {
LABEL_9:
    WfpReportError(v9, (int)"IdpProcessEnumStateIoctl");
    return v9;
  }
  if ( v11 )
  {
    v6 = WfpUINT32Multiply(v11, 0x38u, a5);
LABEL_8:
    v9 = v6;
    if ( v6 )
      goto LABEL_9;
  }
  return v9;
}
