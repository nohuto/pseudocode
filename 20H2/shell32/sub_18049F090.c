/*
 * XREFs of sub_18049F090 @ 0x18049F090
 * Callers:
 *     sub_18049FDD8 @ 0x18049FDD8 (sub_18049FDD8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 *     sub_18049BEF0 @ 0x18049BEF0 (sub_18049BEF0.c)
 *     sub_18049D550 @ 0x18049D550 (sub_18049D550.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049F090(char a1, HMENU a2, __int64 a3, __int64 *a4, UINT item, _QWORD *a6)
{
  _QWORD *v8; // r14
  int v9; // ebx
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  UINT v12; // [rsp+54h] [rbp-ACh] BYREF
  __int64 *v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  char *v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[80]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+170h] [rbp+70h] BYREF
  char v21; // [rsp+3C0h] [rbp+2C0h] BYREF

  v21 = a1;
  v14 = a3;
  v13 = a4;
  v8 = a6;
  *a6 = 0LL;
  mii.cbSize = 80;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 258;
  if ( GetMenuItemInfoW(a2, item, 1024, &mii) )
  {
    v9 = 0;
  }
  else
  {
    v9 = sub_180036360();
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  if ( !mii.fType && mii.wID <= 0x7FFF )
  {
    if ( GetMenuStringW(a2, item, String, 80, 0x400u) || (v9 = sub_180036360(), v9 >= 0) )
    {
      SHStripMneumonicW(String);
      v12 = mii.wID - 1;
      v9 = sub_1801E5AAC(a4, mii.wID - 1, String2, 260);
      if ( v9 >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        sub_1800B14A0((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        v9 = sub_18049D550(String2, &v15, &v11);
        if ( v9 >= 0 )
          v9 = sub_18049BEF0(v8, &v21, &v14, &v13, &v12, (__int64)String, (__int64)String2, (__int64 *)&v15, &v11);
        sub_1800B14A0((__int64)&v15);
      }
    }
  }
  return (unsigned int)v9;
}
