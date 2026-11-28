/*
 * XREFs of sub_18043A320 @ 0x18043A320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A5870 @ 0x1804A5870 (sub_1804A5870.c)
 */

__int64 __fastcall sub_18043A320(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, LPVOID *a5)
{
  LPVOID v8; // rax
  __int64 v9; // rcx
  int v10; // edi

  v8 = sub_1801119B0(0x660uLL);
  if ( v8 )
    v9 = sub_1804A5870(v8);
  else
    v9 = 0LL;
  *a5 = (LPVOID)v9;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 40LL))(v9, a2, a4, a3);
    if ( v10 < 0 )
    {
      sub_180111ECC(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
