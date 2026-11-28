/*
 * XREFs of sub_180394290 @ 0x180394290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039048C @ 0x18039048C (sub_18039048C.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_180394290(int a1, _QWORD *a2, IID *a3, void **a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v7 = -2147467263;
  v8 = 256LL - *a2;
  if ( *a2 == 256LL )
    v8 = 0x46000000000000C0LL - a2[1];
  if ( v8 )
  {
    v9 = 0x400AE38A5632B1A4LL - *a2;
    if ( *a2 == 0x400AE38A5632B1A4LL )
      v9 = 0x95022363CDD48A92uLL - a2[1];
    if ( !v9 )
    {
      v7 = sub_180558A40(v13);
      if ( v7 >= 0 )
      {
        LOBYTE(v10) = 1;
        v7 = sub_1803966C8(a1 - 8, (unsigned int)v13, 0, v10, (__int64)&v12);
        if ( v7 >= 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v12)(v12, a3, a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  else
  {
    return (unsigned int)sub_18039048C(a3, a4);
  }
  return (unsigned int)v7;
}
