/*
 * XREFs of sub_1802A69E0 @ 0x1802A69E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A69E0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, _QWORD *))
{
  unsigned int v4; // edi
  int i; // ebx
  int *v6; // rcx
  int v7; // eax
  int (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // rax
  int (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // rcx
  int (__fastcall **v10)(_QWORD, const IID *, __int64 *); // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = *(int **)(a1 + 56);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    v8 = (int (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1800A7B40(v6, i);
    v9 = v8;
    if ( a2 == v8 )
      return 0;
    v10 = *v8;
    v12 = 0LL;
    if ( (*v10)(v9, &stru_18060E7B8, &v12) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v12 + 80LL))(
             v12,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return v4;
}
