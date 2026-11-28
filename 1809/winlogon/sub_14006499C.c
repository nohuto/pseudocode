/*
 * XREFs of sub_14006499C @ 0x14006499C
 * Callers:
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 *     sub_14007AB20 @ 0x14007AB20 (sub_14007AB20.c)
 * Callees:
 *     sub_1400378D4 @ 0x1400378D4 (sub_1400378D4.c)
 *     sub_140064908 @ 0x140064908 (sub_140064908.c)
 */

char __fastcall sub_14006499C(volatile signed __int32 **a1, const void *a2, volatile signed __int32 *a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  if ( !a3 )
  {
    sub_1400378D4((__int64)a1);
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
      memcpy_s((void *const)(v7 + 1), (const rsize_t)a3, a2, (const rsize_t)a3);
    sub_140064908(a1, v8, a3);
    goto LABEL_7;
  }
  return (char)v7;
}
