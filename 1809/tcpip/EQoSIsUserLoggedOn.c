/*
 * XREFs of EQoSIsUserLoggedOn @ 0x1C022CD4C
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1C016F830 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSOpenUserPolicyRootKey @ 0x1C022CEA8 (EQoSOpenUserPolicyRootKey.c)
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
