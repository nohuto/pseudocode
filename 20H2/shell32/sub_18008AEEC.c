/*
 * XREFs of sub_18008AEEC @ 0x18008AEEC
 * Callers:
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 *     sub_18041B4C0 @ 0x18041B4C0 (sub_18041B4C0.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     sub_1800C440C @ 0x1800C440C (sub_1800C440C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18008AEEC(__int64 a1, __int64 a2)
{
  int cy; // r14d
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rbx
  HMODULE Library; // rsi
  HICON ImageW; // rdi
  int v7; // eax
  HANDLE v8; // rax
  __int64 v9; // r8
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // r15
  __int64 (__fastcall *v12)(_QWORD, void *, __int64 *); // r14
  int v13; // eax
  unsigned int v14; // r14d
  int v16; // edx
  int v17; // edx
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD, int); // [rsp+40h] [rbp-20h]
  HMODULE v21; // [rsp+48h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  sub_1800A7C34(a2, 49LL, &hIcon);
  cy = (int)hIcon;
  v4 = sub_18008AE6C((unsigned int)hIcon, (unsigned int)hIcon, 0x21u, 2u, 2);
  v20 = v4;
  if ( !v4 )
  {
    v14 = -2147024882;
    sub_18006CA9C((int)retaddr, 471, (int)"shell\\shell32\\propertreehost.cpp", -2147024882);
    goto LABEL_13;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v21 = Library;
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, cy, cy, 0);
  hIcon = ImageW;
  if ( (unsigned int)sub_18008B0F8(v4, 0xFFFFFFFFLL, ImageW) == -1 )
  {
    v16 = 481;
LABEL_20:
    v14 = -2147024882;
    sub_18006CA9C((int)retaddr, v16, (int)"shell\\shell32\\propertreehost.cpp", -2147024882);
    goto LABEL_9;
  }
  v7 = sub_18008B0F8(v4, 0xFFFFFFFFLL, ImageW);
  *(_DWORD *)(a1 + 580) = v7;
  if ( v7 == -1 )
  {
    v16 = 484;
    goto LABEL_20;
  }
  v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, cy, cy, 0);
  sub_1800C440C(&hIcon, v8, v9);
  ImageW = hIcon;
  v10 = sub_18008B0F8(v4, 0xFFFFFFFFLL, hIcon);
  *(_DWORD *)(a1 + 576) = v10;
  if ( v10 == -1 )
  {
    v16 = 488;
    goto LABEL_20;
  }
  v19 = 0LL;
  v11 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v12 = **v11;
  sub_18001D3AC(&v19);
  v13 = v12(v11, &unk_1805F8748, &v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 491;
LABEL_23:
    sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\propertreehost.cpp", v13);
    goto LABEL_8;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int)))(*(_QWORD *)v19 + 48LL))(
          v19,
          v4);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 494;
    goto LABEL_23;
  }
  v4 = 0LL;
  v20 = 0LL;
  v14 = 0;
LABEL_8:
  sub_18001D3AC(&v19);
LABEL_9:
  if ( ImageW )
    DestroyIcon(ImageW);
  if ( Library )
    FreeLibrary(Library);
LABEL_13:
  if ( v4 )
    sub_18001B2F0((__int64)v4);
  return v14;
}
