/*
 * XREFs of sub_180101330 @ 0x180101330
 * Callers:
 *     sub_1803CFBF0 @ 0x1803CFBF0 (sub_1803CFBF0.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D0DEC @ 0x1803D0DEC (sub_1803D0DEC.c)
 */

__int64 __fastcall sub_180101330(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v9; // ebx
  _WORD *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // eax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  v9 = sub_1800A91C4(a2, (__int64 *)&pv);
  if ( v9 >= 0 )
  {
    v10 = (unsigned __int16 *)((char *)a2 + *a2);
    if ( v10 && *v10 )
    {
      v9 = sub_1803D0DEC(a1, pv, &stru_1805F47A8, &v16);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _QWORD *, _QWORD *))(*(_QWORD *)v16 + 40LL))(
               v16,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_11;
    }
    v11 = *a4 - 136422LL;
    if ( *a4 == 136422LL )
      v11 = a4[1] - 0x46000000000000C0LL;
    if ( v11 )
    {
      v12 = *a4 - 0x44ABFA25A08CE4D0LL;
      if ( *a4 == 0x44ABFA25A08CE4D0LL )
        v12 = a4[1] + 0x461FDC3C4E38834BLL;
      if ( v12 )
      {
        v9 = -2147467262;
LABEL_11:
        CoTaskMemFree(pv);
        return (unsigned int)v9;
      }
      v14 = sub_180101420(a1, pv, a4, a5);
    }
    else
    {
      v14 = sub_1803D0DEC(a1, pv, a4, a5);
    }
    v9 = v14;
    goto LABEL_11;
  }
  return (unsigned int)v9;
}
