/*
 * XREFs of sub_140037BE4 @ 0x140037BE4
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_14005BDC0 @ 0x14005BDC0 (sub_14005BDC0.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 *     sub_14006ED10 @ 0x14006ED10 (sub_14006ED10.c)
 * Callees:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_140037C5C @ 0x140037C5C (sub_140037C5C.c)
 */

void __fastcall sub_140037BE4(RTL_SRWLOCK *CallbackContext, char a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = CallbackContext + 62;
  AcquireSRWLockExclusive(CallbackContext + 62);
  sub_140011D70((char *)CallbackContext);
  if ( !a2 && HIDWORD(CallbackContext[74].Ptr) == 1 )
    sub_140037C5C(CallbackContext);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
