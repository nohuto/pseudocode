/*
 * XREFs of sub_1801BBC5C @ 0x1801BBC5C
 * Callers:
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 *     sub_1801BC250 @ 0x1801BC250 (sub_1801BC250.c)
 * Callees:
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801BBBB4 @ 0x1801BBBB4 (sub_1801BBBB4.c)
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

char __fastcall sub_1801BBC5C(volatile signed __int32 **a1, __int64 a2, volatile signed __int32 *a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  if ( !a3 )
  {
    sub_1800B5E90((__int64)a1);
LABEL_7:
    LOBYTE(v7) = 1;
    return (char)v7;
  }
  ProcessHeap = GetProcessHeap();
  v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a3 + 1));
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    if ( a2 )
      sub_1801BC468(v7 + 1, a3, a2, a3);
    sub_1801BBBB4(a1, v8, a3);
    goto LABEL_7;
  }
  return (char)v7;
}
