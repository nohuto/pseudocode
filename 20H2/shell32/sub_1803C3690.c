/*
 * XREFs of sub_1803C3690 @ 0x1803C3690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C54C8 @ 0x1803C54C8 (sub_1803C54C8.c)
 */

__int64 __fastcall sub_1803C3690(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx

  *a3 = 0LL;
  *a4 = -1;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = -2147467259;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, a3, a2);
    if ( v7 >= 0 )
      *a4 = sub_1803C54C8(*a3);
  }
  return (unsigned int)v7;
}
