/*
 * XREFs of sub_180231BF8 @ 0x180231BF8
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001E028 @ 0x18001E028 (sub_18001E028.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E7558 @ 0x1801E7558 (sub_1801E7558.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     sub_18021D1F0 @ 0x18021D1F0 (sub_18021D1F0.c)
 *     sub_180230A50 @ 0x180230A50 (sub_180230A50.c)
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180231BF8(IUnknown **a1, __int64 a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  char v8; // di
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  int v16; // ebp
  __int64 v17; // r9
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = 1;
  v9 = sub_18001E028((__int64)a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1975, (int)"shell\\shell32\\defcm.cpp", v9);
    goto LABEL_14;
  }
  ppDataObj = 0LL;
  sub_18001D3AC((__int64 *)&ppDataObj);
  v11 = sub_1802313C0(&ppDataObj);
  v10 = v11;
  if ( v11 >= 0 )
  {
    v13 = sub_180003718((__int64)ppDataObj, (unsigned __int16)word_1806D54CC, 5u);
    sub_1801E7954(a1[1], (a3 != 0) + 12320, v14, (__int64)ppDataObj);
    v15 = a3 != 0 ? 32781 : 1;
    v16 = v13 & (a3 != 0 ? 4 : -5);
    v11 = sub_180230A50((__int64)ppDataObj, a1[14]);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_1801E7558(a2, a1[14], (__int64)ppDataObj, 0LL);
      v10 = v11;
      if ( v11 >= 0 )
      {
        v11 = sub_18021D1F0(a1[14], (__int64 *)ppDataObj, v15, v17, v16, a1[31], 1);
        v10 = v11;
        if ( v11 >= 0 )
        {
          SetCursor(v7);
          v8 = 0;
          v10 = 0;
          goto LABEL_13;
        }
        v12 = 2000;
      }
      else
      {
        v12 = 1998;
      }
    }
    else
    {
      v12 = 1994;
    }
  }
  else
  {
    v12 = 1977;
  }
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\defcm.cpp", v11);
LABEL_13:
  sub_18001D3AC((__int64 *)&ppDataObj);
LABEL_14:
  if ( v8 )
    MessageBeep(0);
  return v10;
}
