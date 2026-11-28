/*
 * XREFs of sub_1803F5C50 @ 0x1803F5C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F56DC @ 0x1803F56DC (sub_1803F56DC.c)
 *     sub_1803F5E9C @ 0x1803F5E9C (sub_1803F5E9C.c)
 *     sub_1803F6108 @ 0x1803F6108 (sub_1803F6108.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803F5C50(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (unsigned int)sub_1803F6108(a1) )
      break;
    v7 = 0LL;
    sub_18001D3AC(&v7);
    v2 = sub_1803F56DC(a1, v3, v4, &v7);
    if ( v2 >= 0 )
    {
      propvar.vt = 0;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 104LL))(
             v7,
             &xmmword_1805F3A90,
             &propvar);
      if ( v2 >= 0 )
      {
        ppszOut = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        sub_1800B14A0((__int64)&ppszOut);
        v9 = -1LL;
        v10 = -1LL;
        ppszOut = 0LL;
        if ( propvar.vt )
        {
          v2 = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( v2 >= 0 )
            v2 = sub_1803F5E9C(a1, v5, ppszOut);
        }
        else
        {
          v2 = -2147023728;
        }
        sub_1800B14A0((__int64)&ppszOut);
      }
      PropVariantClear(&propvar);
    }
    sub_18001D3AC(&v7);
    ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
