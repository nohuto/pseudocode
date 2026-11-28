/*
 * XREFs of NtfsReassignResourceOwner @ 0x1C003FDC4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall NtfsReassignResourceOwner(__int64 a1, __int64 a2)
{
  void *v4; // rdx
  struct _ERESOURCE *v5; // rcx
  struct _KTHREAD *result; // rax
  __int64 v7; // rcx

  v4 = (void *)(*(_QWORD *)(a1 + 48) | 3LL);
  *(_QWORD *)(a1 + 48) = v4;
  v5 = *(struct _ERESOURCE **)(a1 + 40);
  if ( v5 )
    ExSetResourceOwnerPointerEx(v5, v4, 1u);
  if ( (struct _KTHREAD *)qword_1C0087410 == KeGetCurrentThread() )
  {
    result = *(struct _KTHREAD **)(a1 + 48);
    qword_1C0087410 = (__int64)result;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 5192);
    result = KeGetCurrentThread();
    if ( *(struct _KTHREAD **)(v7 + 8) == result )
    {
      result = *(struct _KTHREAD **)(a1 + 48);
      *(_QWORD *)(v7 + 8) = result;
    }
  }
  return result;
}
