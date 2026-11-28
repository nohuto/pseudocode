/*
 * XREFs of sub_1803FEA74 @ 0x1803FEA74
 * Callers:
 *     sub_1803FED8C @ 0x1803FED8C (sub_1803FED8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FE4FC @ 0x1803FE4FC (sub_1803FE4FC.c)
 */

__int64 __fastcall sub_1803FEA74(BYTE *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // esi
  HDC DC; // r12
  HDC CompatibleDC; // rax
  HDC v9; // r14
  HMETAFILE v10; // r15
  HGDIOBJ StockObject; // rax
  HGDIOBJ v12; // rdi
  HGDIOBJ v13; // rax
  HGDIOBJ v14; // rbx
  unsigned int v15; // ecx
  __int64 v16; // rdx
  _BYTE *v17; // rax
  HGDIOBJ v20; // [rsp+48h] [rbp-21h]
  __int64 v21; // [rsp+58h] [rbp-11h]
  WCHAR pszPath[4]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  int v24; // [rsp+70h] [rbp+7h]
  int v25; // [rsp+74h] [rbp+Bh]

  *(_QWORD *)pszPath = a3;
  v6 = -2147024882;
  DC = GetDC(0LL);
  CompatibleDC = CreateCompatibleDC(DC);
  v9 = CompatibleDC;
  if ( CompatibleDC )
  {
    v6 = -2147221398;
    SetMapMode(CompatibleDC, 1);
    if ( a2 > 9 )
    {
      v10 = SetMetaFileBitsEx(a2 - 8, a1 + 8);
      if ( v10 )
      {
        sub_1803FE4FC(v9, (unsigned __int16 *)a1, pszPath, (__int64)&v23);
        PathAddBackslashW_0(pszPath);
        *(_DWORD *)&pszPath[2] = v25 - HIDWORD(v23);
        v25 -= HIDWORD(v23);
        *(_DWORD *)pszPath = v24 - v23;
        v24 -= v23;
        v23 = 0LL;
        if ( PathAddExtensionW(pszPath, (LPCWSTR)0x20) )
        {
          v20 = SelectObject(v9, 0LL);
          StockObject = GetStockObject(0);
          v12 = SelectObject(v9, StockObject);
          v13 = GetStockObject(6);
          v14 = SelectObject(v9, v13);
          Rectangle(v9, 0, 0, *(int *)pszPath, *(int *)&pszPath[2]);
          SelectObject(v9, v12);
          SelectObject(v9, v14);
          LODWORD(v12) = v23 == 0;
          LODWORD(v14) = HIDWORD(v23) == 0;
          SetViewportExtEx(v9, v24 - 2 * (_DWORD)v12 - v23, v25 - 2 * (_DWORD)v14 - HIDWORD(v23), 0LL);
          SetViewportOrgEx(v9, (_DWORD)v12 + v23, (_DWORD)v14 + HIDWORD(v23), 0LL);
          SetMapMode(v9, *(unsigned __int16 *)a1);
          if ( PlayMetaFile(v9, v10) )
          {
            v15 = *(_DWORD *)pszPath * abs32(*(int *)&pszPath[2]);
            if ( v15 )
            {
              v16 = v15;
              v17 = (_BYTE *)(v21 + 3);
              do
              {
                *v17 = -1;
                v17 += 4;
                --v16;
              }
              while ( v16 );
            }
            *a4 = 0LL;
          }
          DeleteMetaFile(v10);
          SelectObject(v9, v20);
        }
      }
    }
    DeleteDC(v9);
  }
  ReleaseDC(0LL, DC);
  return v6;
}
