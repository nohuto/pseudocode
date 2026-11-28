/*
 * XREFs of sub_1803C6830 @ 0x1803C6830
 * Callers:
 *     sub_180134D70 @ 0x180134D70 (sub_180134D70.c)
 *     sub_180134D80 @ 0x180134D80 (sub_180134D80.c)
 *     sub_180134D90 @ 0x180134D90 (sub_180134D90.c)
 *     sub_180134DA0 @ 0x180134DA0 (sub_180134DA0.c)
 *     sub_180134DB0 @ 0x180134DB0 (sub_180134DB0.c)
 *     sub_1803C5EE0 @ 0x1803C5EE0 (sub_1803C5EE0.c)
 *     sub_1803C81C0 @ 0x1803C81C0 (sub_1803C81C0.c)
 * Callees:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803C5E70 (--_G__ExceptionPtr@@QEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_1803C6830(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    __ExceptionPtr::`scalar deleting destructor'((__ExceptionPtr *)a1, 1);
  return v1;
}
