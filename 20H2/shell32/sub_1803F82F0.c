/*
 * XREFs of sub_1803F82F0 @ 0x1803F82F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F6BAC @ 0x1803F6BAC (sub_1803F6BAC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803F82F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64), __int64 a3)
{
  int Instance; // ebx
  __int64 *v5; // rdi
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64); // rbx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 232) = a3;
  Instance = 0;
  v5 = (__int64 *)(a1 + 72);
  if ( a2 )
  {
    if ( *v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      Instance = (**a2)(a2, &unk_180606978, a1 + 72);
      if ( Instance >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 32) )
        {
          sub_18001D3AC((__int64 *)(a1 + 32));
          Instance = CoCreateInstance(&stru_180650108, 0LL, 1u, &stru_180641A38, (LPVOID *)(a1 + 32));
        }
        if ( Instance >= 0 )
        {
          if ( !*(_QWORD *)(a1 + 40) )
          {
            sub_18001D3AC((__int64 *)(a1 + 40));
            Instance = CoCreateInstance(&stru_180650128, 0LL, 1u, &stru_180641A28, (LPVOID *)(a1 + 40));
          }
          if ( Instance >= 0 )
          {
            if ( !*(_QWORD *)(a1 + 48) )
            {
              sub_18001D3AC((__int64 *)(a1 + 48));
              Instance = CoCreateInstance(&stru_180650118, 0LL, 1u, &stru_180641A48, (LPVOID *)(a1 + 48));
            }
            if ( Instance >= 0 )
            {
              if ( !*(_QWORD *)(a1 + 56) )
              {
                sub_18001D3AC((__int64 *)(a1 + 56));
                Instance = CoCreateInstance(&stru_1806500F8, 0LL, 1u, &stru_180641A08, (LPVOID *)(a1 + 56));
              }
              if ( Instance >= 0 )
              {
                if ( !*(_QWORD *)(a1 + 64) )
                {
                  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56);
                  v7 = **v6;
                  sub_18001D3AC((__int64 *)(a1 + 64));
                  Instance = v7(v6, &unk_1806419E8, a1 + 64);
                }
                if ( Instance >= 0 )
                {
                  v9 = 0LL;
                  Instance = sub_1803F6BAC((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v9);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
                                 v9,
                                 &unk_180650148,
                                 (a1 + 8) & -(__int64)(a1 != 0),
                                 a1 + 92);
                    if ( Instance >= 0 )
                    {
                      v10 = 0LL;
                      Instance = sub_1803F6BAC((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v10);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
                                     v10,
                                     &unk_180650138,
                                     (a1 + 16) & -(__int64)(a1 != 0),
                                     a1 + 96);
                      sub_18001D3AC(&v10);
                    }
                  }
                  sub_18001D3AC(&v9);
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( *v5 )
  {
    if ( *(_DWORD *)(a1 + 92) != -1 )
    {
      v9 = 0LL;
      Instance = sub_1803F6BAC((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v9);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 92));
      *(_DWORD *)(a1 + 92) = -1;
      sub_18001D3AC(&v9);
    }
    if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 96) != -1 )
    {
      v9 = 0LL;
      Instance = sub_1803F6BAC((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v9);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 96));
      *(_DWORD *)(a1 + 96) = -1;
      sub_18001D3AC(&v9);
    }
    sub_18001D3AC(v5);
  }
  return (unsigned int)Instance;
}
