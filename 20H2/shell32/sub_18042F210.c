/*
 * XREFs of sub_18042F210 @ 0x18042F210
 * Callers:
 *     sub_18042D950 @ 0x18042D950 (sub_18042D950.c)
 *     sub_18042DA60 @ 0x18042DA60 (sub_18042DA60.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180430634 @ 0x180430634 (sub_180430634.c)
 */

void __fastcall sub_18042F210(__int64 a1, __int64 a2, IUnknown *a3)
{
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_180430634(a1, a2, 1LL);
  if ( v6 != -1 )
  {
    v7 = sub_1800A0920(*(_QWORD *)(a1 + 16), v6);
    sub_1800DE7B0((__int64 *)v7);
    *(_QWORD *)v7 = a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *(_DWORD *)(v7 + 12) = 0;
  }
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, v8, &v9) >= 0 && !v9 )
    IUnknown_Set((IUnknown **)(a1 + 32), a3);
}
