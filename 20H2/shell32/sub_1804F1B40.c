/*
 * XREFs of sub_1804F1B40 @ 0x1804F1B40
 * Callers:
 *     sub_1804F1310 @ 0x1804F1310 (sub_1804F1310.c)
 *     sub_1804F1400 @ 0x1804F1400 (sub_1804F1400.c)
 * Callees:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F1A0C @ 0x1804F1A0C (sub_1804F1A0C.c)
 */

__int64 __fastcall sub_1804F1B40(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  void **v4; // r14
  __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  unsigned int i; // r15d
  __int64 v9; // rcx
  LPVOID v11; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = (void **)(a1 + 96);
    if ( !*(_QWORD *)(a1 + 96) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, LPVOID *))(**(_QWORD **)(a1 + 72) + 40LL))(
             *(_QWORD *)(a1 + 72),
             &v13,
             &v11);
      if ( !v3 )
      {
        v5 = v13;
        v7 = v13;
        v6 = 8LL * v13;
        *(_DWORD *)(a1 + 88) = 0;
        *v4 = 0LL;
        if ( is_mul_ok(v7, 8uLL) )
        {
          v3 = sub_1800A6F0C(v5, 1, v6, v4);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 112LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              0LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), 1LL);
            for ( i = 0; i < v13; ++i )
            {
              if ( v3 < 0 )
                break;
              if ( (unsigned int)sub_18000B460(*((__int64 **)v11 + i)) )
              {
                IUnknown_Set((IUnknown **)*v4 + *(int *)(a1 + 88), *((IUnknown **)v11 + i));
                v9 = *((_QWORD *)*v4 + *(int *)(a1 + 88));
                v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 0LL, &pv);
                if ( v3 >= 0 )
                {
                  v3 = sub_1804F1A0C(
                         a1,
                         *((int (__fastcall ****)(_QWORD, void *, __int64 *))*v4 + *(int *)(a1 + 88)),
                         (__int64)pv,
                         *(_DWORD *)(a1 + 88));
                  CoTaskMemFree(pv);
                }
                ++*(_DWORD *)(a1 + 88);
              }
            }
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              0xFFFFFFFFLL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 128LL))(*(_QWORD *)(a1 + 64), 0LL);
          }
        }
        else
        {
          v3 = -2147024362;
        }
        if ( v13 )
        {
          do
            sub_180071A98((__int64 *)v11 + v1++);
          while ( v1 < v13 );
        }
        CoTaskMemFree(v11);
      }
    }
  }
  return (unsigned int)v3;
}
