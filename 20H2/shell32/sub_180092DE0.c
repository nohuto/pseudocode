/*
 * XREFs of sub_180092DE0 @ 0x180092DE0
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 * Callees:
 *     sub_1800313D4 @ 0x1800313D4 (sub_1800313D4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 *     sub_180093598 @ 0x180093598 (sub_180093598.c)
 *     sub_1800935C4 @ 0x1800935C4 (sub_1800935C4.c)
 *     sub_1800936BC @ 0x1800936BC (sub_1800936BC.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800C70E8 @ 0x1800C70E8 (sub_1800C70E8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180092DE0(__int64 *a1, _BYTE *a2)
{
  _BYTE *v2; // r12
  int v4; // ebx
  __int64 v5; // rax
  BOOL v6; // esi
  signed int v7; // edi
  int v8; // eax
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // ebp
  __int64 v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-388h]
  __int64 v19; // [rsp+40h] [rbp-378h] BYREF
  int v20; // [rsp+48h] [rbp-370h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-368h] BYREF
  int v22; // [rsp+58h] [rbp-360h]
  int v23; // [rsp+5Ch] [rbp-35Ch]
  _BYTE v24[256]; // [rsp+270h] [rbp-148h] BYREF

  v2 = a2;
  v4 = 0;
  if ( a2 )
    *a2 = 0;
  sub_1800936BC();
  *((_DWORD *)a1 + 81) = -1;
  if ( sub_180068D9C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", &v20) >= 0 )
    *((_DWORD *)a1 + 81) = v20;
  v5 = sub_1800A86B0(4LL);
  *a1 = v5;
  v6 = v5 != 0;
  v7 = v5 == 0 ? 0x80004005 : 0;
  v17 = 0;
  LODWORD(v19) = -1;
  if ( sub_180068D9C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", &v19) < 0
    || (v8 = v19, (unsigned int)v19 > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v6 )
  {
    v10 = v8;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = sub_1801119B0(1504LL, &unk_1806D9678);
      v13 = v12;
      v19 = v12;
      if ( v12 )
      {
        sub_1800313D4(v12);
        *(_QWORD *)(v13 + 1480) = 0LL;
        *(_DWORD *)(v13 + 1496) = -1;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        v14 = sub_1800935C4(v13, v21);
        if ( v14 < 0
          || (*(_DWORD *)(v13 + 1468) = v22,
              *(_DWORD *)(v13 + 1472) = v23,
              v14 = sub_180092D20(v13, (const WCHAR *)(v13 + 628), 0, 0LL, 1),
              v14 < 0)
          || (v14 = sub_180055790((_WORD *)(v13 + 1212), 128LL, (__int64)v24), v14 < 0) )
        {
          sub_18006C5C0(v13);
        }
        else
        {
          v16 = v17++;
          v7 = sub_1800C70E8(a1, v16, v13);
          *((_BYTE *)a1 + v11 + 48) = 1;
        }
        if ( v7 < 0 || v14 < 0 )
          sub_180093598((LPVOID)v13);
      }
      else
      {
        v7 = -2147024882;
      }
      ++v9;
      ++v11;
    }
    while ( v7 >= 0 );
    v2 = a2;
  }
  if ( v7 >= 0 )
  {
    v7 = sub_180067C8C((int **)a1, v2);
    if ( v7 >= 0 )
    {
      if ( *a1 )
        v4 = *(_DWORD *)*a1;
      if ( v4 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v7;
}
