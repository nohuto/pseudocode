/*
 * XREFs of sub_18007E290 @ 0x18007E290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18007E290(_QWORD *a1)
{
  void *v1; // rcx

  *a1 = off_180590D88;
  v1 = (void *)a1[4];
  if ( v1 )
    CoTaskMemFree(v1);
}
