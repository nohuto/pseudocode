/*
 * XREFs of sub_18007FDA4 @ 0x18007FDA4
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 *     sub_180081C88 @ 0x180081C88 (sub_180081C88.c)
 *     sub_180081E70 @ 0x180081E70 (sub_180081E70.c)
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BDC4C @ 0x1804BDC4C (sub_1804BDC4C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18007FDA4(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rbx
  HSTRING v9; // rcx
  char *StringRawBuffer; // rax
  HSTRING v11; // rcx
  char *v12; // rax
  HSTRING v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  char *v17; // rax
  void *v18; // rcx
  char *v19; // rax
  void *v20; // rcx
  __int64 v21; // rax
  int v23; // edx
  int v24; // edx
  char *v25; // rax
  void *v26; // rcx
  int v27; // ecx
  int v28; // eax
  char *v29; // rax
  void *v30; // rcx
  char *v31; // rax
  void *v32; // rcx
  int v33; // r9d
  int v34; // edx
  LPVOID v35; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  int v37; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v38; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v39; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v40; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v41; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v42; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  __int64 v44; // [rsp+78h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+57h]

  *a5 = 0LL;
  sub_180081E70(&v44);
  v8 = v44;
  if ( v44 )
  {
    sub_18004D410(&v38, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (HSTRING *)v8 == &v38 )
    {
      v9 = v38;
    }
    else
    {
      sub_180058D2C((void **)v8, v38);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
    if ( *(_QWORD *)v8 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)sub_180080118(a4, L"@ShellNewDisplayName", &string) >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        sub_18004D410(&v38, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (HSTRING *)(v8 + 8) == &v38 )
        {
          v11 = v38;
        }
        else
        {
          sub_180058D2C((void **)(v8 + 8), v38);
          v11 = 0LL;
        }
        if ( v11 )
          CoTaskMemFree(v11);
        if ( !*(_QWORD *)(v8 + 8) )
        {
          v16 = -2147024882;
          sub_18006CA9C((int)retaddr, 371, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", -2147024882);
          goto LABEL_33;
        }
      }
      v39 = 0LL;
      WindowsDeleteString(0LL);
      v39 = 0LL;
      if ( (int)sub_180080118(a4, L"@ShellNewFileName", &v39) < 0 )
      {
        WindowsDeleteString(v39);
        v39 = 0LL;
        if ( (int)sub_180080118(a4, L"@ShellNewCommandParameters", &v39) < 0 )
        {
          v16 = -2146958844;
          v24 = 398;
          goto LABEL_75;
        }
        v25 = (char *)WindowsGetStringRawBuffer(v39, 0LL);
        sub_18004D410(&pv, v25, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (LPVOID *)(v8 + 32) == &pv )
        {
          v26 = pv;
        }
        else
        {
          sub_180058D2C((void **)(v8 + 32), pv);
          v26 = 0LL;
        }
        if ( v26 )
          CoTaskMemFree(v26);
        if ( *(_QWORD *)(v8 + 32) )
        {
          v38 = 0LL;
          v40 = 0LL;
          v37 = 0;
          LODWORD(pv) = 0;
          WindowsDeleteString(0LL);
          v40 = 0LL;
          WindowsDeleteString(v38);
          v38 = 0LL;
          v28 = sub_1804BDC4C(v27, a3, (unsigned int)&v38, (unsigned int)&v40, (__int64)&v37, (__int64)&pv);
          v16 = v28;
          if ( v28 < 0 )
          {
            sub_18006CA9C((int)retaddr, 390, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v28);
            WindowsDeleteString(v40);
            v40 = 0LL;
            WindowsDeleteString(v38);
            goto LABEL_32;
          }
          v29 = (char *)WindowsGetStringRawBuffer(v38, 0LL);
          sub_18004D410(&v35, v29, 0xFFFFFFFFFFFFFFFFuLL);
          if ( (LPVOID *)(v8 + 40) == &v35 )
          {
            v30 = v35;
          }
          else
          {
            sub_180058D2C((void **)(v8 + 40), v35);
            v30 = 0LL;
          }
          if ( v30 )
            CoTaskMemFree(v30);
          v31 = (char *)WindowsGetStringRawBuffer(v40, 0LL);
          sub_18004D410(&v35, v31, 0xFFFFFFFFFFFFFFFFuLL);
          if ( (LPVOID *)(v8 + 48) == &v35 )
          {
            v32 = v35;
          }
          else
          {
            sub_180058D2C((void **)(v8 + 48), v35);
            v32 = 0LL;
          }
          if ( v32 )
            CoTaskMemFree(v32);
          *(_DWORD *)(v8 + 56) = v37;
          *(_DWORD *)(v8 + 60) = (_DWORD)pv;
          WindowsDeleteString(v40);
          v40 = 0LL;
          WindowsDeleteString(v38);
LABEL_19:
          v41 = 0LL;
          v42 = 0LL;
          WindowsDeleteString(0LL);
          v42 = 0LL;
          WindowsDeleteString(v41);
          v41 = 0LL;
          v15 = sub_180081C88(v14, a3, &v41, &v42);
          v16 = v15;
          if ( v15 < 0 )
          {
            v33 = v15;
            v34 = 404;
          }
          else
          {
            v17 = (char *)WindowsGetStringRawBuffer(v41, 0LL);
            sub_18004D410(&v35, v17, 0xFFFFFFFFFFFFFFFFuLL);
            if ( (LPVOID *)(v8 + 64) == &v35 )
            {
              v18 = v35;
            }
            else
            {
              sub_180058D2C((void **)(v8 + 64), v35);
              v18 = 0LL;
            }
            if ( v18 )
              CoTaskMemFree(v18);
            if ( *(_QWORD *)(v8 + 64) )
            {
              v19 = (char *)WindowsGetStringRawBuffer(v42, 0LL);
              sub_18004D410(&v35, v19, 0xFFFFFFFFFFFFFFFFuLL);
              if ( (LPVOID *)(v8 + 24) == &v35 )
              {
                v20 = v35;
              }
              else
              {
                sub_180058D2C((void **)(v8 + 24), v35);
                v20 = 0LL;
              }
              if ( v20 )
                CoTaskMemFree(v20);
              if ( *(_QWORD *)(v8 + 24) )
              {
                v21 = v8;
                v8 = 0LL;
                *a5 = v21;
                v16 = 0;
LABEL_31:
                WindowsDeleteString(v42);
                v42 = 0LL;
                WindowsDeleteString(v41);
                v41 = 0LL;
LABEL_32:
                WindowsDeleteString(v39);
                v39 = 0LL;
LABEL_33:
                WindowsDeleteString(string);
                string = 0LL;
                goto LABEL_34;
              }
              v34 = 408;
            }
            else
            {
              v34 = 406;
            }
            v16 = -2147024882;
            v33 = -2147024882;
          }
          sub_18006CA9C((int)retaddr, v34, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v33);
          goto LABEL_31;
        }
        v24 = 385;
      }
      else
      {
        v12 = (char *)WindowsGetStringRawBuffer(v39, 0LL);
        sub_18004D410(&v38, v12, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (HSTRING *)(v8 + 16) == &v38 )
        {
          v13 = v38;
        }
        else
        {
          sub_180058D2C((void **)(v8 + 16), v38);
          v13 = 0LL;
        }
        if ( v13 )
          CoTaskMemFree(v13);
        if ( *(_QWORD *)(v8 + 16) )
          goto LABEL_19;
        v24 = 380;
      }
      v16 = -2147024882;
LABEL_75:
      sub_18006CA9C((int)retaddr, v24, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v16);
      goto LABEL_32;
    }
    v23 = 364;
  }
  else
  {
    v23 = 361;
  }
  v16 = -2147024882;
  sub_18006CA9C((int)retaddr, v23, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", -2147024882);
LABEL_34:
  if ( v8 )
    sub_1800833C8((LPVOID)v8);
  return v16;
}
