/*
 * XREFs of sub_18033BDE0 @ 0x18033BDE0
 * Callers:
 *     sub_18033B1D0 @ 0x18033B1D0 (sub_18033B1D0.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180212074 @ 0x180212074 (sub_180212074.c)
 *     sub_18033C384 @ 0x18033C384 (sub_18033C384.c)
 */

__int64 __fastcall sub_18033BDE0(__int64 a1)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // edi
  int v5; // ecx
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  int (__fastcall ***v15)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)sub_18001124C(a1 + 8) )
  {
    v2 = 0;
    if ( (int)sub_18033C384(a1, &v11) >= 0 )
    {
      v3 = *(int **)(a1 + 160);
      v4 = 0;
      if ( v3 )
        v5 = *v3;
      else
        v5 = 0;
      v6 = v5;
      v7 = 0LL;
      do
      {
        if ( v4 || v7 >= v6 )
          break;
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) + 8 * v7);
        v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               &stru_18060E120,
               &v10);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &psz1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v11 + 88LL))(
                     v11,
                     &v15);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v10 + 88LL))(
                       v10,
                       &v14);
                if ( v2 >= 0 )
                {
                  v4 = sub_180212074(v15, v14, 0LL);
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v14)[2])(v14);
                }
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v15)[2])(v15);
              }
            }
          }
        }
        sub_180071A98(&v10);
        if ( v2 >= 0 && v4 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 2LL);
        ++v7;
      }
      while ( v2 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
