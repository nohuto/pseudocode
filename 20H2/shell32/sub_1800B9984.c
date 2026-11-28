/*
 * XREFs of sub_1800B9984 @ 0x1800B9984
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B9984(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx

  v2 = sub_1801119B0(72LL, &unk_1806D9678);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)(v2 + 40) = 1LL;
    *(_DWORD *)(v2 + 48) = 0;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_DWORD *)(v2 + 64) = 0;
    *(_QWORD *)v2 = off_18059B0E0;
    *(_QWORD *)(v2 + 8) = off_18058AEE8;
    *(_QWORD *)(v2 + 16) = off_18058AEC8;
    *(_QWORD *)(v2 + 24) = off_18058AEA8;
    *(_QWORD *)(v2 + 32) = off_18058AE88;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v3)(v3, &unk_1805FBDD8, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
