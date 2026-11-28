/*
 * XREFs of sub_1802502DC @ 0x1802502DC
 * Callers:
 *     sub_18024FFF0 @ 0x18024FFF0 (sub_18024FFF0.c)
 *     sub_180250020 @ 0x180250020 (sub_180250020.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CFCF4 @ 0x1803CFCF4 (sub_1803CFCF4.c)
 */

__int64 __fastcall sub_1802502DC(__int64 a1, __int64 a2, IID *a3, void **a4, _DWORD *a5)
{
  int v5; // ebx
  unsigned int *v7; // rax
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  __int64 v12; // rax
  int v13; // edi
  __int64 (__fastcall ***v14)(_QWORD, IID *, void **); // rcx
  __int64 (__fastcall ***v15)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  *a4 = 0LL;
  v7 = *(unsigned int **)(a1 + 32);
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = *(_DWORD *)(a1 + 52);
  if ( v11 >= v10 )
  {
    if ( v11 >= v10 + *(_DWORD *)(a1 + 48) )
    {
      v13 = 1;
    }
    else
    {
      _mm_lfence();
      v14 = *(__int64 (__fastcall ****)(_QWORD, IID *, void **))(*(_QWORD *)(a1 + 40)
                                                               + 8LL * (*(_DWORD *)(a1 + 52) - v10));
      v13 = (**v14)(v14, a3, a4);
      if ( v13 < 0 )
      {
        _mm_lfence();
        v15 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*(_QWORD *)(a1 + 40)
                                                                         + 8LL * (*(_DWORD *)(a1 + 52) - v10));
        v13 = (**v15)(v15, &stru_1805FFA68, &v18);
        if ( v13 >= 0 )
        {
          v13 = sub_1803CFCF4(v18, &v17);
          if ( v13 >= 0 )
          {
            v13 = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v17)(v17, a3, a4);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      ++*(_DWORD *)(a1 + 52);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 52) = v11 + 1;
    v12 = sub_1800A7B40(*(int **)(a1 + 32), v11);
    v13 = sub_180104CD0(*(_QWORD *)(a1 + 24), v12, 0LL, 0, a3, a4);
  }
  if ( a5 )
  {
    LOBYTE(v5) = v13 == 0;
    *a5 = v5;
  }
  return (unsigned int)v13;
}
