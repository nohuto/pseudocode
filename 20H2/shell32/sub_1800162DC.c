/*
 * XREFs of sub_1800162DC @ 0x1800162DC
 * Callers:
 *     sub_1800162A0 @ 0x1800162A0 (sub_1800162A0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800162DC(__int64 a1)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rsi
  LPVOID *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)a1 = &off_180595BF0;
  *(_QWORD *)(a1 + 16) = off_180595BB0;
  *(_QWORD *)(a1 + 24) = off_180595B90;
  *(_QWORD *)(a1 + 32) = off_180595B68;
  *(_QWORD *)(a1 + 40) = off_180595B28;
  *(_QWORD *)(a1 + 48) = off_180595B08;
  v2 = 0;
  v3 = (LPVOID **)(a1 + 112);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x2E );
  sub_18008A7A4(*(unsigned int *)(a1 + 60));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98(a1 + 8);
}
