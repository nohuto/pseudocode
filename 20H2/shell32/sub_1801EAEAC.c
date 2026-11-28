/*
 * XREFs of sub_1801EAEAC @ 0x1801EAEAC
 * Callers:
 *     sub_1801E73A0 @ 0x1801E73A0 (sub_1801E73A0.c)
 *     sub_180299270 @ 0x180299270 (sub_180299270.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5188 @ 0x1801E5188 (sub_1801E5188.c)
 */

__int64 __fastcall sub_1801EAEAC(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, void **),
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v7 = (**a1)(a1, &unk_18060B768, &v12);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v9 = (**a3)(a3, &stru_18060E328, &v11);
      else
        v9 = sub_1801E5188(v8, &v11);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, a2, v11, &v13);
        if ( v7 >= 0 && a4 )
          *a4 = v13;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
