/*
 * XREFs of sub_180488340 @ 0x180488340
 * Callers:
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_180488470 @ 0x180488470 (sub_180488470.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488340(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  _WORD *v10; // rdi
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF

  *a5 = 0LL;
  v9 = sub_1800A91C4(a2, (__int64 *)&pv);
  if ( v9 >= 0 )
  {
    v10 = (unsigned __int16 *)((char *)a2 + *a2);
    if ( v10 && *v10 )
    {
      v9 = sub_180488340(a1, (_DWORD)pv, 0, (unsigned int)&stru_1805F47A8, (__int64)&v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 40LL))(
               v13,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v9 = sub_18048BD14(a1 - 24);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 112)
                                                                                               + 40LL))(
               *(_QWORD *)(a1 + 112),
               a2,
               a3,
               a4,
               a5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
