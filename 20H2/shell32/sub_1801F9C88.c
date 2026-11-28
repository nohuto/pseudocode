/*
 * XREFs of sub_1801F9C88 @ 0x1801F9C88
 * Callers:
 *     sub_1801E4D80 @ 0x1801E4D80 (sub_1801E4D80.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7168 @ 0x1801F7168 (sub_1801F7168.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801F9C88(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // rdi
  unsigned int i; // ebx
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  memset(a2, 0, 0x60uLL);
  v7 = 0LL;
  v10 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 80LL))(
         *(_QWORD *)(a1 + 1304),
         &stru_1805F6188,
         &v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v9);
    for ( i = 0; i < v9; ++i )
    {
      if ( i >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, i, (__int64)a2 + 24 * v7) >= 0 )
        v7 = (unsigned int)(v7 + 1);
    }
  }
  *a4 = v7;
  sub_1800E2310(&v10);
}
