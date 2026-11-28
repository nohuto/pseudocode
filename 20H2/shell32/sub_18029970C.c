/*
 * XREFs of sub_18029970C @ 0x18029970C
 * Callers:
 *     sub_1802ED548 @ 0x1802ED548 (sub_1802ED548.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029B3C4 @ 0x18029B3C4 (sub_18029B3C4.c)
 */

__int64 __fastcall sub_18029970C(__int64 a1)
{
  int v2; // ebx
  int *v3; // rcx
  int v4; // edi
  __int64 v5; // rax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v2 = 0;
  v3 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v5 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v2);
      if ( (*(_BYTE *)(v5 + 4) & 1) != 0 )
        sub_18029B3C4(a1, (unsigned int)v2, v5);
      ++v2;
    }
    while ( v2 < v4 );
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
