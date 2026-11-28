/*
 * XREFs of sub_18048FDF0 @ 0x18048FDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180496708 @ 0x180496708 (sub_180496708.c)
 */

__int64 __fastcall sub_18048FDF0(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  _QWORD v6[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF

  v4 = -2147024809;
  if ( *a2 )
  {
    v4 = sub_180496708(*(_QWORD *)(a1 + 48), a2, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             0LL,
             &stru_1805F69D8,
             &v8);
      if ( v4 >= 0 )
      {
        v6[2] = 0LL;
        v6[1] = a2;
        v6[0] = 31LL;
        v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, L"s", v6);
        if ( v4 >= 0 )
        {
          v4 = sub_1800FC7B4((__int64 *)(a1 + 88), v7);
          if ( v4 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
