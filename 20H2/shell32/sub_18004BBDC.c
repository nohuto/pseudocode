/*
 * XREFs of sub_18004BBDC @ 0x18004BBDC
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 * Callees:
 *     sub_1800C08BC @ 0x1800C08BC (sub_1800C08BC.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18004BBDC(int a1, _WORD *a2, void *a3, int a4, int a5)
{
  __int64 v9; // rax
  _QWORD *v10; // rbx
  signed int v11; // eax
  _WORD *v12; // rdx
  unsigned int v13; // r8d
  size_t v14; // rbp
  void *v15; // rdi
  size_t v16; // r15
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v9 = sub_1801119B0(40LL, &unk_1806D9678);
  v10 = (_QWORD *)v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = a1;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_DWORD *)(v9 + 24) = a4;
    *(_DWORD *)(v9 + 28) = a5;
    *(_DWORD *)(v9 + 32) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = 0;
    if ( a2 )
    {
      v12 = a2;
      v13 = 2;
      do
      {
        if ( !*v12 )
          break;
        v13 += (unsigned __int16)*v12;
        v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
      }
      while ( v12 );
      v14 = v13;
      v15 = CoTaskMemAlloc(v13);
      if ( v15 )
      {
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset(v15, 0, v16);
        memcpy(v15, a2, v14);
      }
      v10[1] = v15;
      v11 = v15 == 0LL ? 0x8007000E : 0;
      if ( !v15 )
        goto LABEL_17;
    }
    if ( a3 )
      v11 = sub_1800D0680(a3);
    if ( v11 < 0 )
    {
LABEL_17:
      sub_1800C08BC(v10);
      return 0LL;
    }
  }
  return v10;
}
