/*
 * XREFs of sub_18020312C @ 0x18020312C
 * Callers:
 *     sub_18020377C @ 0x18020377C (sub_18020377C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052194C @ 0x18052194C (sub_18052194C.c)
 */

__int64 __fastcall sub_18020312C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  __int64 v4; // rbp
  HINSTANCE v6; // rcx
  signed int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // r14d
  int v12; // eax
  unsigned int v13; // edx
  _WORD *v14; // rdi
  __int64 v15; // r14
  signed int v16; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-260h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v3 = a3;
  v19 = a3;
  v4 = a2;
  v6 = hInstance;
  *a3 = 0LL;
  if ( LoadStringW(v6, 0x8550u, Buffer, 260) )
  {
    v7 = 0;
    v8 = 1;
    v9 = 0;
    v11 = lstrlenW(Buffer);
    do
    {
      if ( v9 >= (unsigned int)v4 )
        break;
      v10 = lstrlenW(*(LPCWSTR *)(a1 + 8LL * v9)) + v8;
      if ( (unsigned int)v10 < v8 )
      {
        v8 = -1;
        v7 = -2147024362;
      }
      else
      {
        v8 = v10;
        v7 = 0;
        if ( v9 )
        {
          v12 = -1;
          v13 = v10;
          v10 = (unsigned int)(v11 + v10);
          if ( (unsigned int)v10 >= v13 )
            v12 = v10;
          v8 = v12;
          v7 = (unsigned int)v10 < v13 ? 0x80070216 : 0;
        }
      }
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      v7 = sub_1800A6EE0(v10, 1u, v8, &pv);
      if ( v7 >= 0 )
      {
        v14 = pv;
        if ( (_DWORD)v4 )
        {
          v15 = 0LL;
          do
          {
            if ( *v14 )
              v16 = sub_18052194C(1024, (unsigned int)Buffer, 0, 0, (__int64)v14);
            else
              v16 = sub_180055790(v14, v8, *(_QWORD *)(v15 + a1));
            v15 += 8LL;
            v7 = v16;
            --v4;
          }
          while ( v4 );
          v3 = v19;
        }
        if ( v7 >= 0 )
        {
          *v3 = v14;
          v14 = 0LL;
        }
        CoTaskMemFree(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
