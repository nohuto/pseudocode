/*
 * XREFs of sub_1800D14AC @ 0x1800D14AC
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180419FA8 @ 0x180419FA8 (sub_180419FA8.c)
 *     sub_18041CDC8 @ 0x18041CDC8 (sub_18041CDC8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800D14AC(__int64 a1)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64 *); // rdi
  int v7; // eax
  int v8; // edx
  unsigned int i; // esi
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1805FD8A0, &stru_1805FD8B0, &ppvOut);
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v5 = ppvOut;
    v6 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    sub_18001DEC0(&v14);
    v7 = v6(v5, &v14);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v12 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v12);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v7 = sub_18041CDC8(a1 + 584, v12);
        v2 = v7;
        if ( v7 >= 0 )
        {
          for ( i = 0; i < v12; ++i )
          {
            v13 = 0LL;
            v10 = v14;
            v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL);
            sub_18001DEC0(&v13);
            if ( v11(v10, i, &v13) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
                *(_QWORD *)(a1 + 416),
                v13,
                0LL,
                0LL,
                0LL);
              if ( (int)sub_180419FA8(a1, v13) < 0 )
                sub_1801E13B8(retaddr, 587LL, "shell\\shell32\\propertreehost.cpp");
            }
            sub_18001DEC0(&v13);
          }
          v2 = 0;
          goto LABEL_18;
        }
        v8 = 580;
      }
      else
      {
        v8 = 578;
      }
    }
    else
    {
      v8 = 574;
    }
    sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\propertreehost.cpp", v7);
LABEL_18:
    sub_18001DEC0(&v14);
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
