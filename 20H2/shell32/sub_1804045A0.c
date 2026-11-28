/*
 * XREFs of sub_1804045A0 @ 0x1804045A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040536C @ 0x18040536C (sub_18040536C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804045A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  int v4; // ebx
  int v5; // ecx
  __int64 (__fastcall *v6)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = -2147024809;
  v5 = *(_DWORD *)(a1 + 108);
  if ( v5 )
  {
    if ( v5 == 1 && a2 )
    {
      v11 = 0LL;
      v6 = **a2;
      sub_18001D3AC(&v11);
      v4 = v6(a2, dword_180642710, &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 40LL))(v11, &v12);
        if ( v4 >= 0 )
        {
          if ( v12 )
          {
            v4 = -2147024809;
          }
          else
          {
            v7 = v11;
            v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL);
            sub_180026244((__int64 *)(a1 + 88));
            v4 = v8(v7, a1 + 88);
            if ( v4 >= 0 )
            {
              v4 = sub_18040536C(v9, a1 + 88);
              if ( v4 < 0 )
              {
                sub_180026244((__int64 *)(a1 + 88));
              }
              else
              {
                *(_DWORD *)(a1 + 108) = 2;
                *(_DWORD *)(a1 + 104) &= 0xFFFF1FFD;
              }
            }
          }
        }
      }
      sub_18001D3AC(&v11);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 108) = -1;
    return 0;
  }
  return (unsigned int)v4;
}
