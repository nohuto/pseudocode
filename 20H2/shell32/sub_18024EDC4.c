/*
 * XREFs of sub_18024EDC4 @ 0x18024EDC4
 * Callers:
 *     sub_18024D83C @ 0x18024D83C (sub_18024D83C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180247084 @ 0x180247084 (sub_180247084.c)
 */

__int64 __fastcall sub_18024EDC4(IUnknown *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rbx

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = sub_180040F50(0x50uLL);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v11[2] = 0LL;
    *((_DWORD *)v11 + 11) = 0;
    v11[9] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    *((_DWORD *)v11 + 7) = 0;
    v11[4] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    *((_DWORD *)v11 + 10) = 1;
    *v11 = off_1805B4158;
    v11[1] = off_1805B4128;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = sub_180247084(v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v12)(v12, &unk_1806279D0, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
