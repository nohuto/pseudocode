/*
 * XREFs of sub_18022F370 @ 0x18022F370
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 */

__int64 __fastcall sub_18022F370(__int64 a1, const WCHAR *a2, int a3, __int64 a4, WCHAR *a5, unsigned int a6)
{
  unsigned int v6; // edi
  char v7; // bl
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v6 = 0;
  v7 = a3;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
LABEL_9:
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
      return sub_1801F0370(a2, v7, hInstance, v11, a5, a6);
    }
    if ( a3 == 2 )
    {
LABEL_8:
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
      LOBYTE(v6) = sub_18001C0D4(a2, v7 & 4, v10) == 0;
      return v6;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  return sub_18001C060((const CHAR *)a2, v7, v12, (__int64)a5, a6);
}
