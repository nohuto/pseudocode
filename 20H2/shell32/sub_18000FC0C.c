/*
 * XREFs of sub_18000FC0C @ 0x18000FC0C
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 * Callees:
 *     sub_18000E6FC @ 0x18000E6FC (sub_18000E6FC.c)
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 *     sub_180010720 @ 0x180010720 (sub_180010720.c)
 *     sub_1800109B8 @ 0x1800109B8 (sub_1800109B8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000FC0C(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, int *a5, _QWORD *a6)
{
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Ch] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 2;
  v14 = 0LL;
  v15 = 2;
  v10 = 0;
  sub_18001D3AC(&v14);
  if ( (unsigned int)sub_1800109B8(a1, a2, &v14) )
  {
    v10 = sub_1800104E4(a1);
    if ( v10 >= 0 )
      v10 = sub_18000E6FC(a1, a2);
  }
  sub_18001D3AC(&v14);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    sub_18001D3AC(&v14);
    v10 = sub_1800109B8(a1, a2, &v14);
    if ( !v10 )
    {
      v11 = v14;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 120LL))(v14, v17);
      if ( (unsigned __int8)sub_180010720(a1, v17, &v16) )
      {
        if ( v16 != 1 )
        {
          v12 = v17[0];
          if ( !v17[0] )
            v12 = v17[1];
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 112LL))(v11);
        }
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 72LL))(v11, a3, a4, &v15);
        if ( v10 >= 0 && a6 )
          v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_1805F8B08, a6);
      }
    }
    sub_18001D3AC(&v14);
    if ( v10 >= 0 && a5 )
      *a5 = v15;
  }
  return (unsigned int)v10;
}
