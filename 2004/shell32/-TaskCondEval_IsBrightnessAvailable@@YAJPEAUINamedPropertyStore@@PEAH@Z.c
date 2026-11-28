/*
 * XREFs of ?TaskCondEval_IsBrightnessAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8450
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

signed int __fastcall TaskCondEval_IsBrightnessAvailable(struct INamedPropertyStore *a1, int *a2)
{
  int v3; // ebx
  signed int result; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
LABEL_4:
    LOBYTE(v3) = spc.VideoDimPresent != 0;
    goto LABEL_5;
  }
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = v3;
  return result;
}
