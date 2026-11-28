/*
 * XREFs of sub_180512E30 @ 0x180512E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180512E30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rbx
  __int64 v15; // r15
  int v16; // r12d
  __int64 v17; // r13
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v15 = a10;
    v16 = a9;
    v17 = a8;
    do
    {
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8 * v10 + 56))(
             *(_QWORD *)(a1 + 8 * v10 + 56),
             &unk_1806000F8,
             &v19) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64, int, __int64))(*(_QWORD *)v19 + 24LL))(
          v19,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          v17,
          v16,
          v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *(_DWORD *)(a1 + 24) );
  }
  return 0LL;
}
