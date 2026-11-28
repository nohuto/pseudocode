/*
 * XREFs of NtfsFspClose @ 0x1C01476A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsFspClose(__int64 a1)
{
  _DWORD *v2; // [rsp+30h] [rbp-288h] BYREF
  _DWORD v3[152]; // [rsp+40h] [rbp-278h] BYREF

  v2 = v3;
  memset(v3, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v2) )
    *((_WORD *)v2 + 1) = 600;
  NtfsFspCloseInternal(v3, a1, 1, 1, 0);
}
