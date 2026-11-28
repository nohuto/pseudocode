/*
 * XREFs of sub_18048690C @ 0x18048690C
 * Callers:
 *     sub_1804864F4 @ 0x1804864F4 (sub_1804864F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 */

__int64 __fastcall sub_18048690C(__int64 a1, IShellFolder *a2, __int64 a3, __int64 a4, unsigned int a5, __int64 *a6)
{
  int v10; // esi
  unsigned int v11; // edi
  int i; // ebx
  ITEMIDLIST *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF

  v10 = 0;
  v11 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v16); (int)v11 < v16; ++v11 )
  {
    if ( v10 >= 100 || i < 0 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v11, v17);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a4 + 32LL))(a4, v17, &v15);
      if ( i >= 0 )
      {
        v13 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( !(unsigned int)sub_180486280(a1, a2, v13, a5, a6) )
          ++v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)i;
}
