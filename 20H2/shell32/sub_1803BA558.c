/*
 * XREFs of sub_1803BA558 @ 0x1803BA558
 * Callers:
 *     sub_1803B98F0 @ 0x1803B98F0 (sub_1803B98F0.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112B30 @ 0x180112B30 (sub_180112B30.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BA558(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  int v6; // edi
  _WORD *v7; // rbx
  _DWORD *v8; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, LPVOID *))(*(_QWORD *)v3 + 48LL))(
           v3,
           a1 + 56,
           0LL,
           0LL,
           1,
           &pv);
    if ( v6 >= 0 )
    {
      v7 = pv;
      if ( *(_WORD *)pv )
      {
        do
        {
          if ( v6 < 0 )
            break;
          v6 = -2147287032;
          if ( (int)sub_1800A6D5C(v5, 64, 0x14uLL, &hMem) >= 0 )
          {
            v8 = hMem;
            if ( (unsigned int)sub_180112B30(v7, L"Prop%d", (char *)hMem + 16)
              && (unsigned int)(v8[4] - 2) <= 0x7FFFFFFD )
            {
              *(_OWORD *)v8 = *(_OWORD *)*(_QWORD *)(a1 + 48);
              v6 = sub_1800FC7B4(a2, (__int64)v8);
              if ( v6 >= 0 )
              {
                v8 = 0LL;
                hMem = 0LL;
              }
            }
            else
            {
              v6 = 0;
            }
            if ( v8 )
              LocalFree(v8);
          }
          while ( *v7 )
            ++v7;
          ++v7;
        }
        while ( *v7 );
        v7 = pv;
      }
      CoTaskMemFree(v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
