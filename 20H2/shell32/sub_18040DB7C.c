/*
 * XREFs of sub_18040DB7C @ 0x18040DB7C
 * Callers:
 *     sub_18040CA30 @ 0x18040CA30 (sub_18040CA30.c)
 *     sub_180410230 @ 0x180410230 (sub_180410230.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040DB7C(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5)
{
  int v7; // edi
  _BYTE v9[16]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+50h] [rbp-38h]

  v11 = *((_DWORD *)a4 + 4);
  v10 = *a4;
  if ( !a2
    || (v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(a2, &v10, a5, v9),
        v7 < 0) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a3 + 40LL))(a3, &v10, a5);
    if ( v7 >= 0 && a2 )
      (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, &v10, a5, 0LL);
  }
  return (unsigned int)v7;
}
