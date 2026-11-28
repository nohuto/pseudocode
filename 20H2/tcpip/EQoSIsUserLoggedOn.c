/*
 * XREFs of EQoSIsUserLoggedOn @ 0x1C022E7BC
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1C0146C20 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSOpenUserPolicyRootKey @ 0x1C022E998 (EQoSOpenUserPolicyRootKey.c)
 */

char __fastcall EQoSIsUserLoggedOn(void *a1)
{
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( (int)EQoSOpenUserPolicyRootKey(a1, L"\\Registry\\User\\%s", &Handle) < 0 )
    return 0;
  ZwClose(Handle);
  return 1;
}
