/*
 * XREFs of SHELL32_898 @ 0x18022D940
 * Callers:
 *     SHELL32_172 @ 0x18022D910 (SHELL32_172.c)
 *     sub_180231E00 @ 0x180231E00 (sub_180231E00.c)
 *     sub_1803C3EF0 @ 0x1803C3EF0 (sub_1803C3EF0.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 *     sub_18022C978 @ 0x18022C978 (sub_18022C978.c)
 */

__int64 __fastcall SHELL32_898(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  int v12; // edi
  __int64 v13; // rcx
  unsigned int *v14; // rsi
  int v15; // ebp
  __int64 v16; // rbx
  __int64 v17; // r9
  LPITEMIDLIST v18; // r15
  _QWORD *v19; // rax
  unsigned int *v21; // [rsp+30h] [rbp-278h] BYREF
  STGMEDIUM v22; // [rsp+38h] [rbp-270h] BYREF
  WCHAR v23[264]; // [rsp+50h] [rbp-258h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(CursorW);
  v12 = sub_180005DE8(a4, (__int64)&v22, (__int64)&v21);
  if ( v12 >= 0 )
  {
    if ( !a3 )
      a3 = &pszStart;
    v12 = sub_180055790(v23, 260LL, (__int64)a3);
    if ( v12 >= 0 )
    {
      v14 = v21;
      if ( !a6 || *v21 == a7 )
      {
        v13 = a5;
        v15 = a5 | 4;
        if ( (a5 & 2) != 0 )
          v15 = a5;
        v16 = 0LL;
        if ( *v21 )
        {
          do
          {
            v18 = sub_1802117E0(v14, v16);
            if ( v18 )
            {
              v19 = a6 ? (_QWORD *)(a6 + 8 * v16) : 0LL;
              v12 = sub_18022C978(a1, &v18->mkid.cb, v23, v17, v15, v19);
              CoTaskMemFree(v18);
              if ( v12 < 0 )
                break;
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < *v14 );
        }
      }
      else
      {
        v12 = -2147024809;
      }
    }
    sub_180005D84(v13, &v22);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SetCursor(v11);
  return (unsigned int)v12;
}
