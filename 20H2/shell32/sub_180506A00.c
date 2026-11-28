/*
 * XREFs of sub_180506A00 @ 0x180506A00
 * Callers:
 *     sub_180501E50 @ 0x180501E50 (sub_180501E50.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180506788 @ 0x180506788 (sub_180506788.c)
 *     sub_18050728C @ 0x18050728C (sub_18050728C.c)
 *     sub_180509990 @ 0x180509990 (sub_180509990.c)
 */

__int64 __fastcall sub_180506A00(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  void *v14; // rax
  __int64 v15; // rbx
  LPVOID *v16; // r14
  int v17; // ebx
  void *v19; // [rsp+30h] [rbp-28h]

  v14 = sub_1801119B0(0xA0uLL);
  v19 = v14;
  v15 = (__int64)v14;
  if ( v14 )
  {
    memset(v14, 0, 0xA0uLL);
    v16 = (LPVOID *)sub_180506788(v15);
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v17 = sub_180509990(v16, a4, a6, a5, a8, a7, v19);
    if ( v17 >= 0 )
    {
      CoTaskMemFree(v16[19]);
      CoTaskMemFree(v16[18]);
      CoTaskMemFree(v16[17]);
      v17 = sub_18050728C(a1, a2, a3, (int)v16 + 136, (__int64)(v16 + 18), (__int64)(v16 + 19));
      if ( v17 >= 0 )
        v17 = (*(__int64 (__fastcall **)(LPVOID *, __int64, __int64))*v16)(v16, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v16 + 2))(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
