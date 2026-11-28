/*
 * XREFs of sub_18043A3D0 @ 0x18043A3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A5870 @ 0x1804A5870 (sub_1804A5870.c)
 */

__int64 __fastcall sub_18043A3D0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5, LPVOID *a6)
{
  LPVOID v9; // rax
  __int64 v10; // rcx
  int v11; // edi

  v9 = sub_1801119B0(0x660uLL);
  if ( v9 )
    v10 = sub_1804A5870(v9);
  else
    v10 = 0LL;
  *a6 = (LPVOID)v10;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(
            v10,
            a3,
            a2,
            a5,
            a4);
    if ( v11 < 0 )
    {
      sub_180111ECC(*a6);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
