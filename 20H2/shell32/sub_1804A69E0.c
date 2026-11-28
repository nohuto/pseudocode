/*
 * XREFs of sub_1804A69E0 @ 0x1804A69E0
 * Callers:
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 *     sub_1804A6C00 @ 0x1804A6C00 (sub_1804A6C00.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043F7B8 @ 0x18043F7B8 (sub_18043F7B8.c)
 *     sub_1804A68E0 @ 0x1804A68E0 (sub_1804A68E0.c)
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 *     sub_1804A7410 @ 0x1804A7410 (sub_1804A7410.c)
 */

__int64 __fastcall sub_1804A69E0(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5)
{
  signed int v8; // ebx
  __int64 v10; // r15
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  _BYTE v21[80]; // [rsp+40h] [rbp-178h] BYREF
  _WORD v22[112]; // [rsp+90h] [rbp-128h] BYREF

  v8 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)sub_1804A68E0(a1, a2, a3);
  if ( a2 == 8 )
  {
    v8 = sub_1804A7410(a1, a3, v21);
    if ( v8 >= 0 )
      return (unsigned int)sub_1804A69E0(a1, a2 - 6, (unsigned int)v21, a4, (__int64)a5);
  }
  else if ( a3 )
  {
    if ( *a3 )
    {
      if ( a2 )
      {
        v10 = a1 + 576;
        v8 = sub_180055790((_WORD *)(a1 + 576), 260LL, (__int64)a3);
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a1 + 1096) = a2;
          v8 = sub_180055790((_WORD *)(a1 + 1100), 260LL, (__int64)a5);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(a1 + 1620) = a4;
            v8 = sub_180055790(v22, 39LL, v10);
            if ( v8 >= 0 )
            {
              v11 = v22;
              v12 = 109LL;
              do
              {
                if ( !*v11 )
                  break;
                ++v11;
                --v12;
              }
              while ( v12 );
              v8 = v12 == 0 ? 0x80070057 : 0;
              if ( v12 )
                v13 = 109 - v12;
              else
                v13 = 0LL;
              if ( v12 )
              {
                v14 = (char *)&v22[v13];
                v15 = 109 - v13;
                if ( 109 != v13 )
                {
                  v16 = 2147483646LL;
                  v17 = (char *)L"\\shell" - v14;
                  do
                  {
                    if ( !v16 )
                      break;
                    v18 = *(_WORD *)&v14[v17];
                    if ( !v18 )
                      break;
                    *(_WORD *)v14 = v18;
                    --v16;
                    v14 += 2;
                    --v15;
                  }
                  while ( v15 );
                }
                v19 = v14 - 2;
                if ( v15 )
                  v19 = v14;
                v8 = v15 == 0 ? 0x8007007A : 0;
                *(_WORD *)v19 = 0;
              }
              if ( v8 >= 0 )
                sub_18043F7B8((__int64 *)(a1 + 8), 0xFFFFFFFF80000000uLL, (__int64)v22, a1 + 1100, 131103);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
