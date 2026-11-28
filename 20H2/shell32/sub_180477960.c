/*
 * XREFs of sub_180477960 @ 0x180477960
 * Callers:
 *     sub_180132A10 @ 0x180132A10 (sub_180132A10.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804765C4 @ 0x1804765C4 (sub_1804765C4.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180477960(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v11; // rax
  void *v12; // r15
  int v13; // ebx
  const ITEMIDLIST **v14; // rax
  LPVOID *v15; // rsi
  __int64 v16; // rdi
  char *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  void *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = a1 - 16;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 112LL))(a1 - 16) )
    return 2147942405LL;
  v11 = SHELL32_95(a4, v9);
  v12 = (void *)v11;
  if ( v11 )
    a4 = v11;
  v20 = 0LL;
  v13 = sub_180008930((__int64 *)&v20, v8);
  if ( v13 >= 0 )
  {
    v14 = sub_1800091BC((int **)&v20, a4, 0, 0LL);
    v15 = (LPVOID *)v14;
    if ( v14 )
    {
      v13 = sub_1804765C4((__int64)&v20, (__int64)v14, &v18);
      if ( v13 >= 0 )
      {
        v16 = v18;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 152LL))(v18, a2, a3);
        if ( v13 )
        {
          if ( v13 >= 0 )
            v13 = -2147023673;
        }
        else
        {
          v13 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v16)(v16, &stru_1805FFB48, &v18);
          if ( v13 >= 0 )
          {
            v13 = 1;
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v16 + 32LL))(v16, &Src);
              if ( v13 >= 0 )
              {
                if ( v13 )
                  v13 = -2147467259;
                if ( v13 >= 0 )
                {
                  v13 = sub_180478BB0(Src);
                  if ( v13 >= 0 )
                  {
                    CoTaskMemFree(*v15);
                    v17 = (char *)Src;
                    *v15 = Src;
                    v13 = sub_1800D0680(v17, a5);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      v13 = -2147023728;
    }
    if ( !v13 && (int)sub_180477B84(&v20, v8) >= 0 )
      sub_180479388(v8, 0LL, 0LL);
  }
  CoTaskMemFree(v12);
  sub_1800088E0((LPVOID *)&v20);
  return (unsigned int)v13;
}
