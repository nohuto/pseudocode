/*
 * XREFs of sub_1800B35E8 @ 0x1800B35E8
 * Callers:
 *     sub_18003F7BC @ 0x18003F7BC (sub_18003F7BC.c)
 * Callees:
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180109A78 @ 0x180109A78 (sub_180109A78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800B35E8(_QWORD *a1, char a2, __int64 a3)
{
  const WCHAR *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  LPCWCH *v9; // rdx
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v11) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, &lpString2) )
    {
      v5 = lpString2;
      if ( *lpString2 )
      {
        v6 = 0LL;
        if ( a1[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v6), -1, v5, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v6 >= a1[1] )
              goto LABEL_11;
          }
          v7 = *(_QWORD *)(*a1 + 8 * v6);
        }
        else
        {
LABEL_11:
          v7 = 0LL;
        }
        if ( !v7 && (!a2 || (unsigned __int8)sub_180109A78(lpString2)) )
        {
          v8 = a1[1];
          if ( v8 != a1[3] || (int)sub_1800A6550((__int64)a1, v8 + 1) >= 0 )
          {
            v9 = (LPCWCH *)(*a1 + 8 * a1[1]++);
            if ( v9 )
              *v9 = lpString2;
            lpString2 = 0LL;
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
    }
  }
  sub_1800E2310(&v11);
}
