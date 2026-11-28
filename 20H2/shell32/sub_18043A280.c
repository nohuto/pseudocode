/*
 * XREFs of sub_18043A280 @ 0x18043A280
 * Callers:
 *     sub_1804A51D0 @ 0x1804A51D0 (sub_1804A51D0.c)
 *     sub_1804A5C40 @ 0x1804A5C40 (sub_1804A5C40.c)
 *     sub_1804A5F90 @ 0x1804A5F90 (sub_1804A5F90.c)
 *     sub_1804A65F0 @ 0x1804A65F0 (sub_1804A65F0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A5870 @ 0x1804A5870 (sub_1804A5870.c)
 */

__int64 __fastcall sub_18043A280(__int64 a1, __int64 a2, unsigned int a3, LPVOID *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rcx
  int v9; // edi

  v7 = sub_1801119B0(0x660uLL);
  if ( v7 )
    v8 = sub_1804A5870(v7);
  else
    v8 = 0LL;
  *a4 = (LPVOID)v8;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(v8, a3, a2);
    if ( v9 < 0 )
    {
      sub_180111ECC(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
