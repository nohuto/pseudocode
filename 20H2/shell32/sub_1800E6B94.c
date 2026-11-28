/*
 * XREFs of sub_1800E6B94 @ 0x1800E6B94
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_1800E7C50 @ 0x1800E7C50 (sub_1800E7C50.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E8138 @ 0x1800E8138 (sub_1800E8138.c)
 *     sub_1800E88E4 @ 0x1800E88E4 (sub_1800E88E4.c)
 *     sub_18010596C @ 0x18010596C (sub_18010596C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043D924 @ 0x18043D924 (sub_18043D924.c)
 */

__int64 __fastcall sub_1800E6B94(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  char v7; // r14
  char v8; // r15
  __int64 v9; // r12
  __int64 v10; // rcx
  bool v11; // si
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+80h] [rbp-80h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"id", 0LL);
  if ( !v5 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString1, 0LL);
    if ( v5 >= 0 )
    {
      v6 = o__wtoi(lpString1);
      if ( v6 <= 0xB )
      {
        v7 = 0;
        if ( v6 == 10 )
        {
          v6 = 5;
          v7 = 1;
        }
        v8 = 0;
        v9 = (int)v6;
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              if ( v8 )
                return (unsigned int)v5;
              v15 = 0;
              v27 = 0;
              while ( v15 != 1 && v15 != 15 )
              {
                v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v27);
                if ( v16 < 0 )
                  v16 = 1;
                if ( v16 )
                  return (unsigned int)v5;
                v15 = v27;
              }
              v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL);
              if ( v5 < 0 )
                return (unsigned int)v5;
              if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
              {
                if ( (unsigned __int8)sub_1800E88E4(v10, a2) )
                  v8 = 1;
                else
                  v5 = -2147467259;
                goto LABEL_27;
              }
              if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) == 2 )
              {
                v11 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2) == 0;
                v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
                       a2,
                       L"idref",
                       0LL);
                if ( !v5 )
                  break;
              }
LABEL_27:
              if ( v5 < 0 )
                return (unsigned int)v5;
            }
            v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString1, 0LL);
            if ( v5 < 0 )
              return (unsigned int)v5;
            if ( !(unsigned int)SHCORE_200(lpString1, &v28) )
              return (unsigned int)-2147467259;
            v5 = 0;
          }
          while ( v7 && (unsigned int)sub_18043D924((int)a3 + 8 * (int)v9, v12, v13, v14, (__int64)&v28) != -1 );
          v26 = 0LL;
          v24 = v28;
          *(_OWORD *)pv = 0LL;
          if ( v11 )
          {
            if ( (unsigned int)sub_1800E8138(a2, 0LL) )
            {
              v5 = -2147467259;
            }
            else
            {
              v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL);
              if ( v5 < 0 )
                goto LABEL_49;
              if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) == 2 )
              {
                v5 = sub_18010596C(v18, a2, &lpString1);
                if ( v5 < 0 )
                  goto LABEL_49;
                v5 = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL);
                if ( v5 < 0 )
                  goto LABEL_49;
                v21 = -1LL;
                do
                  ++v21;
                while ( pszOutBuf[v21] );
                v5 = sub_180062A10(v20, v19, pszOutBuf, v21, bIgnoreCase, (char **)pv);
                if ( v5 < 0 )
                  goto LABEL_49;
                v5 = sub_1800E8138(a2, 0LL);
              }
              else
              {
                v5 = -2147467259;
              }
              if ( v5 < 0 )
                goto LABEL_49;
              v5 = sub_1800E8138(a2, 0LL);
            }
            if ( v5 < 0 )
              goto LABEL_49;
          }
          if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a3 + 8 * v9), 0x7FFFFFFF, &v24) == -1 )
          {
            v5 = -2147024882;
LABEL_49:
            CoTaskMemFree(pv[0]);
            goto LABEL_27;
          }
          v5 = 0;
        }
      }
    }
  }
  return (unsigned int)v5;
}
