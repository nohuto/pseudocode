/*
 * XREFs of sub_1803221D8 @ 0x1803221D8
 * Callers:
 *     sub_180321710 @ 0x180321710 (sub_180321710.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 *     sub_180559FC0 @ 0x180559FC0 (sub_180559FC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803221D8(__int64 a1)
{
  int v2; // edi
  __int64 *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  LPVOID v7; // rax
  void *v8; // rbp
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (__int64 *)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v4 = sub_180559FC0(0LL, 0LL);
    *v3 = v4;
    if ( v4 )
    {
      v5 = *(unsigned int *)(a1 + 36);
      if ( (v5 & 0x40) != 0 )
      {
        v10 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 40) + 120LL))(
               *(_QWORD *)(a1 + 40),
               v5,
               &v10) >= 0 )
        {
          pv = 0LL;
          v2 = sub_1800A6F0C(v6, 1, 0x20uLL, &pv);
          if ( v2 >= 0 )
          {
            v11 = 0;
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       1LL,
                       pv,
                       &v11)
                 && v11 == 1 )
            {
              v7 = sub_18031FF30(*(_QWORD *)(a1 + 16), (__int64)pv);
              v8 = v7;
              if ( v7 )
              {
                if ( (int)sub_1800FC7B4(v3, (__int64)v7) < 0 )
                  CoTaskMemFree(v8);
              }
              sub_180214830((__int64)pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          CoTaskMemFree(pv);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
