/*
 * XREFs of sub_1802B15C8 @ 0x1802B15C8
 * Callers:
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 *     sub_1802B17D8 @ 0x1802B17D8 (sub_1802B17D8.c)
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B15C8(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  _QWORD v21[28]; // [rsp+70h] [rbp-90h] BYREF
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF
  _UNKNOWN *retaddr; // [rsp+398h] [rbp+298h]

  sub_180077F88();
  v16 = word_1806D690C;
  v17 = 0LL;
  v18 = 1;
  v19 = -1;
  v20 = 1;
  memset(&v15, 0, sizeof(v15));
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v16, &v15);
  if ( v6 >= 0 )
  {
    memset(v21, 0, sizeof(v21));
    DragQueryFileAorW(v15.hBitmap, 0, pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v7 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, ppv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = sub_1802B1E5C(ppv[0], &v21[14]);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v21[0] = 224LL;
        v21[1] = hInstance;
        v21[2] = 1080LL;
        v21[5] = sub_1802B4400;
        HIDWORD(v21[27]) = 1;
        v11 = sub_18055A8A0(v21);
        v12 = v11;
        if ( v11 )
        {
          if ( !a2(v11, a3) )
            sub_18055AA1C(v12);
          DriveTypeW = GetDriveTypeW(pszPath);
          sub_1802B17D8(v21, DriveTypeW, a2, a3);
          v6 = 0;
          goto LABEL_12;
        }
        v6 = -2147024882;
        v8 = -2147024882;
        v9 = 1834;
      }
      else
      {
        v8 = v10;
        v9 = 1824;
      }
    }
    else
    {
      v8 = v7;
      v9 = 1823;
    }
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\drvx.cpp", v8);
LABEL_12:
    sub_1800870B8((__int64 *)ppv);
  }
  ReleaseStgMedium(&v15);
  return (unsigned int)v6;
}
