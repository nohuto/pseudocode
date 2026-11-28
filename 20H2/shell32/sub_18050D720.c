/*
 * XREFs of sub_18050D720 @ 0x18050D720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

__int64 __fastcall sub_18050D720(__int64 a1, char a2, VARIANTARG *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rax
  HWND v8; // rdi

  v6 = sub_18050D440(a1, a3);
  if ( v6 >= 0 )
  {
    v6 = 1;
    if ( !a3->lVal )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
      v8 = v7;
      if ( (a2 & 1) != 0 )
      {
        if ( IsWindow(v7) )
        {
          SetFocus(v8);
          return 0;
        }
      }
    }
  }
  return (unsigned int)v6;
}
