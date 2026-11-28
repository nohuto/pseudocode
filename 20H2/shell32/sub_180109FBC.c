/*
 * XREFs of sub_180109FBC @ 0x180109FBC
 * Callers:
 *     sub_180109F00 @ 0x180109F00 (sub_180109F00.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180109FBC(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  __int64 v4; // rbx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(24LL, &unk_1806D9678);
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)(v3 + 12) = 1;
    *(_DWORD *)(v3 + 20) = 4;
    *(_QWORD *)v3 = &off_1805A5B20;
    sub_1800C4830(v3);
    *a1 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
