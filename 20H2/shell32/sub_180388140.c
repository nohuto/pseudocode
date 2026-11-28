/*
 * XREFs of sub_180388140 @ 0x180388140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_180388FDC @ 0x180388FDC (sub_180388FDC.c)
 *     sub_180389AA4 @ 0x180389AA4 (sub_180389AA4.c)
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

__int64 __fastcall sub_180388140(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *a6,
        __int64 a7)
{
  int v7; // ebx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r14
  int v12; // edi
  __int64 v13; // r12
  char *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ebx
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  STGMEDIUM v23; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
        return (unsigned int)sub_18022F95C(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D63C0);
      else
        return (unsigned int)-2147467263;
    }
    v9 = (_DWORD *)sub_18050EBB8(a4, &v23);
    v11 = v9;
    if ( !v9 )
      return (unsigned int)v7;
    v12 = *v9 - 1;
    if ( v12 < 0 )
    {
LABEL_28:
      sub_180005D84(v10, &v23);
      return (unsigned int)v7;
    }
    v13 = (unsigned int)*v9;
    while ( 1 )
    {
      v14 = 0LL;
      if ( v12 == -1 || (unsigned int)v12 < *v11 )
        v14 = (char *)v11 + (unsigned int)v11[v13 + 1];
      v15 = sub_18038A874(v14);
      v10 = v15 + 14;
      v17 = -v15;
      if ( (v10 & -(__int64)(v17 != 0)) != 0 )
      {
        if ( !*(_BYTE *)((v10 & -(__int64)(v17 != 0)) + 0x21) )
        {
          if ( a6 == (WCHAR *)25 )
          {
            v7 = sub_180388FDC(a1 - 16, v14, &unk_1806380B8, &pv);
            if ( v7 >= 0 )
            {
              sub_180389AA4(v10, v14, 0LL);
              v7 = sub_18043D584(*(IUnknown **)(a1 + 40), (LPCWCH)pv);
              CoTaskMemFree(pv);
            }
            goto LABEL_27;
          }
LABEL_24:
          v7 = 1;
          goto LABEL_27;
        }
        if ( a6 != (WCHAR *)25 && a6 != (WCHAR *)32 )
          goto LABEL_24;
        LOBYTE(v16) = 1;
        sub_180389AA4(v10, v14, v16);
        v7 = sub_180389B5C(v18, v14, a3);
      }
      else
      {
        v7 = -2147024809;
      }
LABEL_27:
      v13 = (unsigned int)(v13 - 1);
      if ( --v12 < 0 )
        goto LABEL_28;
    }
  }
  v19 = *(_DWORD *)(a7 + 12);
  SHELL32_702(hInstance, 351, 0, a7);
  if ( ((unsigned __int8)a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v19 + 25, 0);
  return 1;
}
