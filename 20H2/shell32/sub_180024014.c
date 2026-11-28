/*
 * XREFs of sub_180024014 @ 0x180024014
 * Callers:
 *     sub_180024000 @ 0x180024000 (sub_180024000.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024014(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_1801119B0(48LL, &unk_1806D9678);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *(_OWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_DWORD *)(v4 + 32) = 1;
    *(_QWORD *)v4 = off_180598838;
    *(_QWORD *)(v4 + 16) = off_1805987E0;
    *(_QWORD *)(v4 + 24) = off_1805987C0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
