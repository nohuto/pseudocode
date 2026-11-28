/*
 * XREFs of sub_1400503C8 @ 0x1400503C8
 * Callers:
 *     sub_140033B68 @ 0x140033B68 (sub_140033B68.c)
 * Callees:
 *     sub_140006BD0 @ 0x140006BD0 (sub_140006BD0.c)
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 *     sub_140050A4C @ 0x140050A4C (sub_140050A4C.c)
 *     sub_140051A7C @ 0x140051A7C (sub_140051A7C.c)
 *     sub_140052A3C @ 0x140052A3C (sub_140052A3C.c)
 */

__int64 __fastcall sub_1400503C8(__int64 a1)
{
  HANDLE *v1; // rbx
  HANDLE ProcessHeap; // rax
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(HANDLE **)(a1 + 8);
  if ( v1 )
  {
    sub_140006BD0(v1 + 1, &v6);
    if ( (*(_DWORD *)v1)-- == 1 )
    {
      sub_140050A4C(v1 + 2);
      sub_140052A3C(&v6, 0LL);
      if ( sub_14002BC38() )
      {
        sub_140051A7C(v1 + 4);
      }
      else
      {
        sub_140050460(v1);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v1);
      }
    }
    if ( v6 )
      sub_140009D00(v6);
  }
  return a1;
}
