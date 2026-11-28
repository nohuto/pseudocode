/*
 * XREFs of sub_1803FCA90 @ 0x1803FCA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803433A4 @ 0x1803433A4 (sub_1803433A4.c)
 *     sub_1803FBDCC @ 0x1803FBDCC (sub_1803FBDCC.c)
 *     sub_1803FCCF4 @ 0x1803FCCF4 (sub_1803FCCF4.c)
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803FCA90(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // rdi
  char *v7; // r12
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  char *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = a4;
  v7 = 0LL;
  v8 = 0;
  if ( (unsigned int)sub_1803FD0B8(a1, a2, a2) == 7 )
  {
    pv = 0LL;
    v10 = (unsigned int)v4;
    if ( is_mul_ok(v4, 8uLL) )
    {
      v8 = sub_1800A6F0C(v9, 1, 8 * v4, &pv);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        sub_1800B14A0((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v8 = sub_1803FBDCC(a2, &v18);
        if ( v8 >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v11 = pv;
            v12 = a3 - (_QWORD)pv;
            v7 = (char *)v4;
            do
            {
              ppv = 0LL;
              *v11 = *(_QWORD *)((char *)v11 + v12);
              if ( PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv) >= 0
                && (int)sub_1803433A4((__int64)ppv, *(_QWORD *)((char *)v11 + v12)) >= 0
                && (int)sub_1803FCCF4(v13, ppv, v18, 6LL) >= 0 )
              {
                *v11 = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
              sub_180026244((__int64 *)&ppv);
              ++v11;
              --v7;
            }
            while ( v7 );
          }
          ppv = v7;
          sub_18001D3AC((__int64 *)&ppv);
          v8 = CoCreateInstance(&stru_18064FEC8, 0LL, 1u, &stru_180641DB0, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 3LL);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     pv,
                     (unsigned int)v4);
              if ( v8 >= 0 )
                v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
            }
          }
          sub_18001D3AC((__int64 *)&ppv);
        }
        if ( (_DWORD)v4 )
        {
          v14 = pv;
          do
          {
            if ( *v14 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
            ++v14;
            --v10;
          }
          while ( v10 );
        }
        CoTaskMemFree(pv);
        sub_1800B14A0((__int64)&v18);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v8;
}
