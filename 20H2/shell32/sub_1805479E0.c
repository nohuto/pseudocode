/*
 * XREFs of sub_1805479E0 @ 0x1805479E0
 * Callers:
 *     sub_18013A5F0 @ 0x18013A5F0 (sub_18013A5F0.c)
 *     sub_18054CCF0 @ 0x18054CCF0 (sub_18054CCF0.c)
 *     sub_180551BD0 @ 0x180551BD0 (sub_180551BD0.c)
 *     sub_180553480 @ 0x180553480 (sub_180553480.c)
 * Callees:
 *     sub_1800AB790 @ 0x1800AB790 (sub_1800AB790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805479E0(void **a1, IID *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx

  v4 = *(_QWORD *)&a2->Data1 - 0x11D1B52240B96610LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D1B52240B96610LL )
    v4 = *(_QWORD *)a2->Data4 + 0x180291FF55FF4B4DLL;
  v6 = 0;
  if ( v4 || !a3 )
  {
    return (unsigned int)sub_1800AB790(a1[5], a2, a3);
  }
  else
  {
    (*((void (__fastcall **)(void **))*a1 + 1))(a1);
    *a3 = a1;
  }
  return v6;
}
