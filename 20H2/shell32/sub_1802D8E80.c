/*
 * XREFs of sub_1802D8E80 @ 0x1802D8E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

signed int __fastcall sub_1802D8E80(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  signed int result; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
LABEL_4:
    LOBYTE(v3) = spc.VideoDimPresent != 0;
    goto LABEL_5;
  }
  result = sub_180036360();
  if ( result >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = v3;
  return result;
}
