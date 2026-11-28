/*
 * XREFs of sub_1800C1A8C @ 0x1800C1A8C
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18007F068 @ 0x18007F068 (sub_18007F068.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     sub_180584454 @ 0x180584454 (sub_180584454.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1800C1A8C(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_1805B1440;
        sub_180111ECC(v4);
        v2 = *(void **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
