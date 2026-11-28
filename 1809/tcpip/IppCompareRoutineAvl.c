/*
 * XREFs of IppCompareRoutineAvl @ 0x1C0188AB0
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

__int64 __fastcall IppCompareRoutineAvl(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = memcmp(&a2[SLODWORD(a1->AllocateRoutine)], &a3[SLODWORD(a1->AllocateRoutine)], LODWORD(a1->FreeRoutine));
  result = 0LL;
  if ( v3 >= 0 )
  {
    LOBYTE(result) = v3 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
