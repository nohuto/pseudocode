/*
 * XREFs of sub_18033F4DC @ 0x18033F4DC
 * Callers:
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 * Callees:
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180276CC0 @ 0x180276CC0 (sub_180276CC0.c)
 *     sub_180385948 @ 0x180385948 (sub_180385948.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F4DC(__int64 a1)
{
  unsigned int v2; // esi
  BOOL v3; // r15d
  BOOL v4; // r12d
  unsigned int v5; // r14d
  unsigned int v6; // r13d
  int v7; // edi
  DWORD FileAttributesW; // eax
  unsigned int *v9; // rax
  char *v10; // rax
  UINT v11; // r9d
  LPCWSTR lpFileName[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v15[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0;
  lpFileName[0] = 0LL;
  memset(String1, 0, 0x208uLL);
  memset(v15, 0, 0x208uLL);
  v3 = 0;
  v4 = 1;
  v5 = 0;
  v6 = -1;
  v7 = -1;
  while ( 1 )
  {
    sub_180058D2C((void **)lpFileName, 0LL);
    if ( !(unsigned int)sub_1803870E8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), v2, lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName[0]);
    v6 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v3 )
    {
      v9 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL));
      v10 = sub_180005DC4(v9, v2);
      SHGetFileInfoW_0((LPCWSTR)v10, 0, &psfi, v11, 0x408u);
      if ( String1[0] )
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        sub_180055790(String1, 260LL, (__int64)psfi.szTypeName);
    }
    v7 &= sub_180276CC0(lpFileName[0], (WCHAR *)(a1 + 1188), 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName[0]);
      if ( v15[0] )
        v4 = lstrcmpiW(v15, lpFileName[0]) == 0;
      else
        sub_180055790(v15, 260LL, (__int64)lpFileName[0]);
    }
    ++v2;
  }
  if ( (v7 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *(_BYTE *)(a1 + 40) = 1;
  if ( (v7 & 0x10) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL) = 1;
  if ( (v7 & 0x40) != 0 )
    *(_DWORD *)(a1 + 44) = 1;
  if ( (v5 & 0x10) != 0 )
    *(_DWORD *)(a1 + 1300) = 1;
  sub_180385948(a1, v6, v5);
  *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
  *(_QWORD *)(a1 + 1348) = *(_QWORD *)(a1 + 1320);
  *(_DWORD *)(a1 + 1356) = *(_DWORD *)(a1 + 1328);
  if ( v4 )
    sub_1800A96BC((void **)(a1 + 24), (char *)v15);
  sub_18038628C(a1, 0LL);
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return 1LL;
}
