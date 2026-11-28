/*
 * XREFs of IdpProcessEnumStateIoctl @ 0x1C0255590
 * Callers:
 *     IdpDispatchIoctl @ 0x1C0255260 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176928 (WfpReportAppErrorAsNtStatus.c)
 *     WfpUINT32Multiply @ 0x1C0176AE4 (WfpUINT32Multiply.c)
 *     IdpEnumStateEntries @ 0x1C01A1B9C (IdpEnumStateEntries.c)
 */

__int64 __fastcall IdpProcessEnumStateIoctl(__int128 *a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  _BYTE *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rbx
  unsigned int v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[34]; // [rsp+38h] [rbp-50h] BYREF

  memset(v16, 0, sizeof(v16));
  v9 = 0LL;
  v15 = 0;
  if ( a2 )
  {
    if ( a2 < 0x22 )
    {
      v10 = WfpReportAppErrorAsNtStatus(0LL, (int)"IdpProcessEnumStateIoctl", -1073741811);
      goto LABEL_8;
    }
    v11 = *a1;
    v9 = v16;
    v12 = a1[1];
    *(_WORD *)&v16[32] = *((_WORD *)a1 + 16);
    *(_OWORD *)v16 = v11;
    *(_OWORD *)&v16[16] = v12;
  }
  v13 = IdpEnumStateEntries(v9, a3, a4, &v15);
  if ( v13 )
  {
LABEL_9:
    WfpReportError(v13, (int)"IdpProcessEnumStateIoctl");
    return v13;
  }
  if ( v15 )
  {
    v10 = WfpUINT32Multiply(v15, 0x38u, a5);
LABEL_8:
    v13 = v10;
    if ( v10 )
      goto LABEL_9;
  }
  return v13;
}
