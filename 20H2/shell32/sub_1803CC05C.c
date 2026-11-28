/*
 * XREFs of sub_1803CC05C @ 0x1803CC05C
 * Callers:
 *     sub_1803C8BD0 @ 0x1803C8BD0 (sub_1803C8BD0.c)
 *     sub_1803CA980 @ 0x1803CA980 (sub_1803CA980.c)
 *     sub_1803CB7D8 @ 0x1803CB7D8 (sub_1803CB7D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 *     sub_1803C8B38 @ 0x1803C8B38 (sub_1803C8B38.c)
 */

__int64 __fastcall sub_1803CC05C(__int64 a1, __int64 *a2)
{
  int v4; // ebx

  if ( *a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    v4 = 0;
LABEL_4:
    sub_1801CBCE8(*a2, a1);
    return (unsigned int)v4;
  }
  v4 = sub_1803C8B38(0LL, (__int64)a2, (LPBC *)a2);
  if ( v4 >= 0 )
    goto LABEL_4;
  return (unsigned int)v4;
}
