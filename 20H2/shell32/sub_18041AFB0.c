/*
 * XREFs of sub_18041AFB0 @ 0x18041AFB0
 * Callers:
 *     sub_1804199B0 @ 0x1804199B0 (sub_1804199B0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180419A40 @ 0x180419A40 (sub_180419A40.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041AFB0(__int64 a1, char a2, char a3, char a4, char a5, char a6, int a7, ITEMIDLIST *a8)
{
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  char DriveTypeW; // si
  void *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // [rsp+68h] [rbp-A0h] BYREF
  char v20; // [rsp+69h] [rbp-9Fh] BYREF
  char v21; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v22; // [rsp+6Bh] [rbp-9Dh] BYREF
  char v23; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v24; // [rsp+6Dh] [rbp-9Bh] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  char v28; // [rsp+88h] [rbp-80h]
  WCHAR pszPath[264]; // [rsp+98h] [rbp-70h] BYREF

  sub_1800863CC((__int64)&pv);
  v28 = 0;
  sub_180058D2C(&pv, 0LL);
  if ( (int)sub_180086AAC(v11, a8, (char **)&pv) >= 0
    && (v13 = sub_1800487A4(v12, sub_1800C6820), v14 = (_DWORD *)v13[1], *v14 > 5u)
    && sub_1800483F8(v13[1], 0x200000000000LL) )
  {
    v26 = (__int64)sub_1800BAC84(&pv);
    LODWORD(v25) = a7;
    DriveTypeW = 0;
    pszPath[0] = 0;
    v16 = pv;
    if ( (int)sub_180055790(pszPath, 260LL, (__int64)pv) >= 0 && PathStripToRootW(pszPath) )
      DriveTypeW = GetDriveTypeW(pszPath);
    v19 = DriveTypeW;
    v20 = a6;
    v21 = a5;
    v22 = a4;
    v23 = a3;
    v24 = a2;
    sub_180419A40(
      (__int64)v14,
      (unsigned __int8 *)dword_18061ABF6,
      v17,
      v18,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v25,
      (const WCHAR **)&v26);
  }
  else
  {
    v16 = pv;
  }
  if ( v16 )
    CoTaskMemFree(v16);
}
