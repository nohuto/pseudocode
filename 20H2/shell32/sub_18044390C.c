/*
 * XREFs of sub_18044390C @ 0x18044390C
 * Callers:
 *     sub_180440DC0 @ 0x180440DC0 (sub_180440DC0.c)
 * Callees:
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180109878 @ 0x180109878 (sub_180109878.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 *     sub_1804437F4 @ 0x1804437F4 (sub_1804437F4.c)
 */

__int64 __fastcall sub_18044390C(__int64 a1, char *a2, void *a3, __int64 a4)
{
  void **v7; // rax
  void **v8; // rsi
  int v9; // ebx
  int v10; // edx
  void **v12; // rsi
  int v13; // eax
  void *v14; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+28h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  sub_1802A7FE8((__int64 *)(a1 + 120), a4);
  v7 = (void **)sub_18022B6AC(&hMem, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( (void **)(a1 + 112) != v7 )
  {
    sub_180062D98((void **)(a1 + 112), *v7);
    *v8 = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  if ( !*(_QWORD *)(a1 + 112) )
  {
    v9 = -2147024882;
    v10 = 1612;
LABEL_7:
    sub_18006CA9C(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v9);
    return (unsigned int)v9;
  }
  v12 = (void **)(a1 + 32);
  v9 = sub_180109878(a3, (LPHANDLE)(a1 + 32));
  if ( v9 < 0 )
  {
    v10 = 1614;
    goto LABEL_7;
  }
  v13 = sub_1804437F4(*v12);
  v14 = *v12;
  *(_DWORD *)(a1 + 40) = v13;
  if ( GetFileInformationByHandleEx(v14, FileBasicInfo, FileInformation, 0x28u) )
  {
    *(_DWORD *)(a1 + 72) = FileInformation[0];
    *(_DWORD *)(a1 + 76) = FileInformation[1];
    *(_DWORD *)(a1 + 80) = FileInformation[4];
    *(_DWORD *)(a1 + 84) = FileInformation[5];
    *(_DWORD *)(a1 + 88) = FileInformation[2];
    *(_DWORD *)(a1 + 92) = FileInformation[3];
  }
  return 0LL;
}
