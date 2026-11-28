/*
 * XREFs of _CxxThrowException @ 0x14003944C
 * Callers:
 *     sub_14007A950 @ 0x14007A950 (sub_14007A950.c)
 *     sub_14007A9F0 @ 0x14007A9F0 (sub_14007A9F0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
