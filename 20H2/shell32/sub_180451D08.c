/*
 * XREFs of sub_180451D08 @ 0x180451D08
 * Callers:
 *     sub_180451D70 @ 0x180451D70 (sub_180451D70.c)
 *     sub_180451F90 @ 0x180451F90 (sub_180451F90.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_180451D08(__int64 a1))()
{
  HDC v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805973D8;
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(*(HGDIOBJ *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
    v2 = *(HDC *)(a1 + 88);
    if ( v2 )
      DeleteDC(v2);
  }
  result = &off_1805AA1D8;
  *(_QWORD *)a1 = &off_1805AA1D8;
  return result;
}
