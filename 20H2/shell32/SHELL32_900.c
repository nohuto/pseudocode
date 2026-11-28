/*
 * XREFs of SHELL32_900 @ 0x1800C0720
 * Callers:
 *     SHELL32_GetAppIDRoot @ 0x1802A9EE0 (SHELL32_GetAppIDRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_900(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v8; // ebx
  void (*v10)(void); // rax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1350565896LL, &v13);
  if ( v8 >= 0 )
  {
    if ( v13 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_1805F4700, &v11);
      if ( v8 >= 0 )
      {
        while ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v11 + 104LL))(
                  v11,
                  &xmmword_1805F68D0,
                  a4) < 0
             || !*(_WORD *)a4 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v12);
          v10 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
          if ( v8 >= 0 )
          {
            v10();
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v12)(v12, &stru_1805F4700, &v11);
            v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
          }
          v10();
          if ( v8 < 0 )
            return (unsigned int)v8;
        }
        v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
