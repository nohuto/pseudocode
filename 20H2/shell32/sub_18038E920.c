/*
 * XREFs of sub_18038E920 @ 0x18038E920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038E920(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r14
  unsigned int v5; // ebx
  int *v9; // rax
  int v10; // ecx
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  __int128 v13; // [rsp+38h] [rbp-70h] BYREF
  __int128 v14; // [rsp+48h] [rbp-60h]
  _BYTE v15[8]; // [rsp+58h] [rbp-50h] BYREF

  v4 = a3;
  v5 = 1;
  if ( a2 )
  {
    v9 = *(int **)(a1 + 48);
    if ( !v9 )
      return v5;
    v10 = *(_DWORD *)(a1 + 44);
    while ( 1 )
    {
      if ( v10 >= *v9 )
        return v5;
      v13 = 0LL;
      v14 = 0LL;
      if ( (unsigned int)sub_1800BB730((__int64)v9, v10, &v13) )
        break;
LABEL_16:
      v10 = *(_DWORD *)(a1 + 44) + 1;
      *(_DWORD *)(a1 + 44) = v10;
      v9 = *(int **)(a1 + 48);
    }
    if ( (_QWORD)v14 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, _DWORD *))(*(_QWORD *)v14 + 56LL))(
             v14,
             a2,
             (unsigned int)v4,
             a4);
    }
    else if ( *((_QWORD *)&v13 + 1) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _BYTE *))(**((_QWORD **)&v13 + 1) + 24LL))(
             *((_QWORD *)&v13 + 1),
             1LL,
             &pv,
             v15);
      if ( v5 )
      {
LABEL_14:
        if ( (v5 & 0x80000000) != 0 )
          v5 = 1;
        goto LABEL_16;
      }
      sub_180055790(a2, v4, (__int64)pv);
      if ( a4 )
        *a4 &= v5;
      CoTaskMemFree(pv);
    }
    if ( !v5 )
      return v5;
    goto LABEL_14;
  }
  return (unsigned int)-2147467259;
}
