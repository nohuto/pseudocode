/*
 * XREFs of sub_1803BA428 @ 0x1803BA428
 * Callers:
 *     sub_1803B9730 @ 0x1803B9730 (sub_1803B9730.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BA428(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  int v5; // edi
  _WORD *v6; // rbx
  HLOCAL v7; // rsi
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 64LL))(v2, &pv);
    if ( v5 >= 0 )
    {
      v6 = pv;
      if ( *(_WORD *)pv )
      {
        do
        {
          if ( v5 < 0 )
            break;
          v5 = -2147287032;
          if ( (int)sub_1800A6D5C(v4, 64, 0x14uLL, &hMem) >= 0 )
          {
            v7 = hMem;
            if ( (unsigned int)SHCORE_200(v6, hMem) )
            {
              v5 = sub_1800FC7B4(a2, (__int64)v7);
              if ( v5 >= 0 )
              {
                v7 = 0LL;
                hMem = 0LL;
              }
            }
            else
            {
              v5 = 0;
            }
            if ( v7 )
              LocalFree(v7);
          }
          while ( *v6 )
            ++v6;
          ++v6;
        }
        while ( *v6 );
        v6 = pv;
      }
      CoTaskMemFree(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
