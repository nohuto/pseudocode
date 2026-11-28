/*
 * XREFs of sub_180068360 @ 0x180068360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068360(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi
  __int64 v4; // rdx

  v1 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v1 )
  {
    v4 = *((_QWORD *)lpMem + 2);
    *(_QWORD *)lpMem = off_18058F448;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 24) + 16LL))(*(_QWORD *)(v4 + 24));
    sub_1800687A0(lpMem);
  }
  return v3;
}
