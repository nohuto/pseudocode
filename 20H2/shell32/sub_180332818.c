/*
 * XREFs of sub_180332818 @ 0x180332818
 * Callers:
 *     sub_180333320 @ 0x180333320 (sub_180333320.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 */

__int64 __fastcall sub_180332818(__int64 a1, __int64 a2, PWSTR *a3)
{
  int StringElem; // ebx
  __int64 v6; // rax
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  StringElem = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 &v8);
  if ( StringElem >= 0 )
  {
    StringElem = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v8)[8])(v8, &v9);
    if ( StringElem >= 0 )
    {
      StringElem = -2147467259;
      if ( v9 == 3 )
      {
        StringElem = sub_1801BFF00(v8, (__int64)v10, 0LL, (__int64)&propvar);
        if ( StringElem >= 0 )
        {
          StringElem = -2147467259;
          if ( v11 == *(_DWORD *)(a1 + 32) )
          {
            v6 = v10[0] - *(_QWORD *)(a1 + 16);
            if ( v10[0] == *(_QWORD *)(a1 + 16) )
              v6 = v10[1] - *(_QWORD *)(a1 + 24);
            if ( !v6 && PropVariantGetElementCount(&propvar) == 1 )
              StringElem = PropVariantGetStringElem(&propvar, 0, a3);
          }
          PropVariantClear(&propvar);
        }
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)StringElem;
}
