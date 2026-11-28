/*
 * XREFs of sub_18027E974 @ 0x18027E974
 * Callers:
 *     sub_1800B8270 @ 0x1800B8270 (sub_1800B8270.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027E974(char *Src, char a2, IUnknown **a3)
{
  _OWORD *v5; // rbx
  int v7; // edi
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  void *v10; // rcx
  void **v12; // [rsp+20h] [rbp-38h]
  void *v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]

  *a3 = 0LL;
  v5 = 0LL;
  v7 = -2147024882;
  v8 = sub_1801119B0(0x28uLL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *(_QWORD *)v8 = &off_1805B5E60;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_BYTE *)v8 + 32) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v5 = v9;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v12 = (void **)v5 + 3;
    *((_DWORD *)v5 + 4) = 1;
    *((_BYTE *)v5 + 32) = a2;
    v14 = 1;
    v7 = sub_1800D0680(Src, &v13);
    if ( v14 )
    {
      v10 = *v12;
      *v12 = v13;
      if ( v10 )
        CoTaskMemFree(v10);
    }
    if ( v7 >= 0 )
      IUnknown_Set(a3, (IUnknown *)v5);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}
