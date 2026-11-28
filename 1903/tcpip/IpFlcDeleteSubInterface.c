/*
 * XREFs of IpFlcDeleteSubInterface @ 0x1C0177CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0178ED8 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  __int64 v1; // rbx

  v1 = a1[1];
  *(_QWORD *)(v1 + 48) = *a1;
  IppDeleteSubInterface(v1);
  IppDereferenceSubInterface((volatile signed __int32 *)v1);
  return 259LL;
}
