/*
 * XREFs of sub_1803BA110 @ 0x1803BA110
 * Callers:
 *     sub_1803B9D70 @ 0x1803B9D70 (sub_1803B9D70.c)
 * Callees:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_0 @ 0x1803B9390 (--_G__ExceptionPtr@@QEAAPEAXI@Z_0.c)
 */

__int64 __fastcall sub_1803BA110(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    __ExceptionPtr::`scalar deleting destructor'((__ExceptionPtr *)a1, 1);
  return v1;
}
