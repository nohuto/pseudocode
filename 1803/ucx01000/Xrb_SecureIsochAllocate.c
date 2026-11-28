/*
 * XREFs of Xrb_SecureIsochAllocate @ 0x1C00197B0
 * Callers:
 *     <none>
 * Callees:
 *     Xrb_IsochAllocateInternal @ 0x1C0019564 (Xrb_IsochAllocateInternal.c)
 */

__int64 __fastcall Xrb_SecureIsochAllocate(__int64 a1, int a2, _QWORD *a3)
{
  return Xrb_IsochAllocateInternal(a1, a2, (__int64)a3, a3);
}
