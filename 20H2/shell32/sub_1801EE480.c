/*
 * XREFs of sub_1801EE480 @ 0x1801EE480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802004E4 @ 0x1802004E4 (sub_1802004E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801EE480(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)sub_18007C2F8(a3, a1 + 844) )
  {
    *(_OWORD *)(a1 + 824) = *(_OWORD *)v6;
    *(_DWORD *)(a1 + 840) = *(_DWORD *)(v6 + 16);
    v7 = (_QWORD *)(a1 + 864);
    IUnknown_Set((IUnknown **)(a1 + 864), a2);
    v10 = 0LL;
    v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 672);
    if ( v8 && (**v8)(v8, &unk_18060E2A8, &v10) >= 0 )
    {
      if ( *v7 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v11) >= 0 && v11 )
        (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v10 + 40LL))(v10, 0LL, a2);
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10);
    }
    sub_1802004E4(v8, 0LL, a3);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
