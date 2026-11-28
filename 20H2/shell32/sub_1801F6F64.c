/*
 * XREFs of sub_1801F6F64 @ 0x1801F6F64
 * Callers:
 *     sub_1801E58D0 @ 0x1801E58D0 (sub_1801E58D0.c)
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 * Callees:
 *     sub_1800D05C8 @ 0x1800D05C8 (sub_1800D05C8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F6F64(void **a1, unsigned int a2, int a3, _QWORD *a4)
{
  int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0x38uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    *((_DWORD *)v9 + 6) = 1;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *v9 = off_1805B2AB8;
    v9[2] = off_1805B2AE8;
    v9[4] = &off_1805B2B20;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_DWORD *)v10 + 13) = a3;
    v8 = sub_1800D05C8(a2, a1, (unsigned int *)v10 + 12, (LPVOID **)v10 + 5);
    if ( v8 == 1 )
      v8 = 0;
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v10)(v10, &stru_1805F2D80, a4);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
