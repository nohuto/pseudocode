/*
 * XREFs of sub_180507A0C @ 0x180507A0C
 * Callers:
 *     sub_180502180 @ 0x180502180 (sub_180502180.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805078B8 @ 0x1805078B8 (sub_1805078B8.c)
 *     sub_18050823C @ 0x18050823C (sub_18050823C.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 *     sub_1805211F8 @ 0x1805211F8 (sub_1805211F8.c)
 */

__int64 __fastcall sub_180507A0C(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // ebx

  v13 = sub_1801119B0(0xD0uLL);
  v14 = (__int64)v13;
  if ( v13 )
  {
    memset(v13, 0, 0xD0uLL);
    v15 = sub_1805078B8(v14);
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v16 = sub_18050823C(v15, a2, a4, a3, a6, a5, a7);
    if ( v16 >= 0 )
    {
      v16 = sub_180521058(v15 + 136, a1);
      if ( v16 >= 0 )
      {
        v16 = sub_1805211F8(v15 + 136);
        if ( v16 >= 0 )
          v16 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v15)(v15, a8, a9);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
