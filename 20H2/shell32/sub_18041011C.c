/*
 * XREFs of sub_18041011C @ 0x18041011C
 * Callers:
 *     sub_180410788 @ 0x180410788 (sub_180410788.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040FAD8 @ 0x18040FAD8 (sub_18040FAD8.c)
 *     sub_180410230 @ 0x180410230 (sub_180410230.c)
 */

__int64 __fastcall sub_18041011C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+30h] [rbp-29h]
  __int128 v12; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h]
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  int v15; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 24LL))(a4, v16);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)sub_18007C2F8((__int64)&rpkey, (__int64)v16) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 72LL))(a4, &v15);
        v13 = v11;
        LOWORD(v10) = 31;
        *((_QWORD *)&v10 + 1) = pv;
        v12 = v10;
        v8 = sub_18040FAD8(a1, (__int64)v16, &v12, v15);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)sub_180410230(a1, a3, a4, 0LL);
    }
  }
  return (unsigned int)v8;
}
