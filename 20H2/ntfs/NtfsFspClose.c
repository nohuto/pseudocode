/*
 * XREFs of NtfsFspClose @ 0x1C015C350
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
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
