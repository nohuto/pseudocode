/*
 * XREFs of sub_18031EED0 @ 0x18031EED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031CF14 @ 0x18031CF14 (sub_18031CF14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031EED0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v6 = sub_1801119B0(0x88uLL);
    if ( v6 )
      v7 = sub_18031CF14((__int64)v6);
    else
      v7 = 0LL;
    if ( v7 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    else
      v5 = -2147024882;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
