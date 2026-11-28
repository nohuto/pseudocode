/*
 * XREFs of sub_1803C1620 @ 0x1803C1620
 * Callers:
 *     sub_1803C18F0 @ 0x1803C18F0 (sub_1803C18F0.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002CCE4 @ 0x18002CCE4 (sub_18002CCE4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18021185C @ 0x18021185C (sub_18021185C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803C1620(__int64 *a1)
{
  __int64 *v2; // r14
  int cy; // edi
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax
  unsigned int v5; // ebp
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rbx
  HMODULE Library; // rax
  __int64 v9; // r9
  HMODULE v10; // rsi
  HICON ImageW; // rdi
  int v12; // edx
  int v13; // r9d
  int v14; // eax
  int v15[2]; // [rsp+30h] [rbp-38h] BYREF
  HMODULE v16; // [rsp+38h] [rbp-30h]
  HICON v17; // [rsp+40h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a1 + 42;
  if ( !a1[42] )
  {
    sub_1800A7C34(a1[13], 0x31u, v15);
    cy = v15[0];
    v4 = sub_18008AE6C(v15[0], v15[0], 0x21u, 1u, 1);
    sub_18002CCE4(v2, (__int64)v4);
    if ( !*v2 )
    {
      v5 = -2147024882;
      sub_18006CA9C((int)retaddr, 137, (int)"shell\\shell32\\pincontrol.cpp", -2147024882);
      return v5;
    }
    v7 = sub_18008AE6C(cy, cy, 0x2021u, 1u, 1);
    *(_QWORD *)v15 = v7;
    if ( !v7 )
    {
      v5 = -2147024882;
      sub_18006CA9C((int)retaddr, 140, (int)"shell\\shell32\\pincontrol.cpp", -2147024882);
LABEL_20:
      if ( v7 )
        sub_18001B2F0((__int64)v7);
      return v5;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v10 = Library;
    v16 = Library;
    if ( !Library )
    {
      v5 = sub_1801BB418((int)retaddr, 143, (int)"shell\\shell32\\pincontrol.cpp", v9);
LABEL_18:
      if ( v10 )
        FreeLibrary(v10);
      goto LABEL_20;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, cy, cy, 0);
    v17 = ImageW;
    if ( (unsigned int)sub_18008B0F8(*v2, 0xFFFFFFFF, (__int64)ImageW) == -1 )
    {
      v12 = 148;
LABEL_13:
      v5 = -2147024882;
      v13 = -2147024882;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_18008B0F8((__int64)v7, 0xFFFFFFFF, (__int64)ImageW) == -1 )
    {
      v12 = 150;
      goto LABEL_13;
    }
    sub_18001D3AC(a1 + 43);
    v14 = sub_18021185C((__int64)v7, a1 + 43);
    v5 = v14;
    if ( v14 < 0 )
    {
      v13 = v14;
      v12 = 152;
LABEL_16:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\pincontrol.cpp", v13);
      if ( ImageW )
        DestroyIcon(ImageW);
      goto LABEL_18;
    }
    if ( ImageW )
      DestroyIcon(ImageW);
    FreeLibrary(v10);
    sub_18001B2F0((__int64)v7);
  }
  return 0LL;
}
