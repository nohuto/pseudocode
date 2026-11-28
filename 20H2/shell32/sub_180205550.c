/*
 * XREFs of sub_180205550 @ 0x180205550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180205550(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  __int64 v5; // r14
  int v8; // ebx
  unsigned int v9; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 56) + 112LL))(
         *(_QWORD *)(a1 + 56),
         a2,
         &v13);
  if ( v8 < 0 )
    return (unsigned int)v8;
  switch ( v13 )
  {
    case 1:
      goto LABEL_11;
    case 2:
      v9 = 32852;
      goto LABEL_12;
    case 3:
      if ( (*(_DWORD *)(a1 + 80) & 4) != 0 )
        v8 = -2147467263;
      v9 = (*(_DWORD *)(a1 + 80) & 4) == 0 ? 0x8055 : 0;
      goto LABEL_12;
    case 4:
LABEL_11:
      v9 = 32854;
      goto LABEL_12;
  }
  v9 = 32855;
LABEL_12:
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
    if ( v8 >= 0 )
    {
      v8 = sub_18001BEA0((__int64)hInstance, v9, (__int64)&hMem, pv);
      if ( v8 >= 0 )
      {
        v8 = sub_180055790(a3, v5, (__int64)hMem);
        LocalFree(hMem);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
