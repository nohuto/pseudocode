/*
 * XREFs of sub_1803C5910 @ 0x1803C5910
 * Callers:
 *     sub_1803C5A10 @ 0x1803C5A10 (sub_1803C5A10.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C1E5C @ 0x1803C1E5C (sub_1803C1E5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C5910(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  if ( !a1 )
    goto LABEL_6;
  v7 = *a2;
  if ( !*a2 )
    v7 = a2[1] - 0x46000000000000C0LL;
  if ( v7 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
LABEL_6:
    v8 = (__int64)sub_180040F50(0x128uLL);
    if ( v8 )
      v8 = sub_1803C1E5C(v8, a1);
    if ( v8 )
    {
      v9 = v8 + 8;
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))(v8 + 8))(v8 + 8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v6;
}
