/*
 * XREFs of sub_18009DFA8 @ 0x18009DFA8
 * Callers:
 *     sub_18009DEB8 @ 0x18009DEB8 (sub_18009DEB8.c)
 *     sub_1800B8368 @ 0x1800B8368 (sub_1800B8368.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_18009DFA8()
{
  char v0; // bl
  NTSTATUS v1; // eax
  signed int v2; // eax
  bool v3; // sf
  int CallbackContext; // [rsp+30h] [rbp-18h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v0 = 0;
  CallbackContext = 0;
  v1 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0xF850339A3BC0835LL, Callback, &CallbackContext, 0LL);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v2 = (unsigned __int16)v2 | 0x80070000;
    v3 = v2 < 0;
  }
  if ( !v3 )
    return CallbackContext == 1;
  sub_18006CA9C((int)retaddr, 61, (int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h", v2);
  return v0;
}
