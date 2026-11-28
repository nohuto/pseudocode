/*
 * XREFs of sub_1801EA4A0 @ 0x1801EA4A0
 * Callers:
 *     sub_1801E6554 @ 0x1801E6554 (sub_1801E6554.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1801EB1BC @ 0x1801EB1BC (sub_1801EB1BC.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall sub_1801EA4A0(__int64 a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // r14d
  unsigned int i; // esi
  LPCWCH lpString2; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-41h] BYREF
  __int128 v9; // [rsp+40h] [rbp-39h] BYREF
  int v10; // [rsp+50h] [rbp-29h]
  __int128 v11; // [rsp+60h] [rbp-19h] BYREF
  int v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+80h] [rbp+7h] BYREF
  __int64 v14; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v15; // [rsp+90h] [rbp+17h] BYREF
  __int64 v16; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+A0h] [rbp+27h] BYREF

  v2 = 0;
  v15 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v15);
  if ( v3 < 0 )
    return 1;
  if ( v15 )
  {
    if ( v15 > 0x96 )
    {
      v2 = 1;
    }
    else
    {
      v4 = 0;
      if ( v15 != 1 )
      {
        do
        {
          if ( v2 )
            break;
          if ( v3 < 0 )
            return 1;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v4, &v14);
          if ( v3 >= 0 )
          {
            v17 = 0LL;
            if ( (int)sub_1801EB1BC(&v17, v14, 8LL) >= 0 )
            {
              v9 = xmmword_1806107F8;
              v10 = 100;
              if ( (int)sub_1801E2538(&v17, &v9, &lpString1) >= 0 )
              {
                for ( i = v4 + 1; i < v15 && !v2 && v3 >= 0; ++i )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, i, &v13);
                  if ( v3 >= 0 )
                  {
                    v16 = 0LL;
                    if ( (int)sub_1801EB1BC(&v16, v13, 8LL) >= 0 )
                    {
                      v11 = xmmword_1806107F8;
                      v12 = 100;
                      if ( (int)sub_1801E2538(&v16, &v11, &lpString2) >= 0 )
                      {
                        v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                    sub_180026244(&v16);
                  }
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            sub_180026244(&v17);
          }
          ++v4;
        }
        while ( v4 < v15 - 1 );
      }
    }
  }
  if ( v3 < 0 )
    return 1;
  return v2;
}
