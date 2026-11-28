/*
 * XREFs of sub_18057944C @ 0x18057944C
 * Callers:
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_180579584 @ 0x180579584 (sub_180579584.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180579160 @ 0x180579160 (sub_180579160.c)
 */

HRESULT __fastcall sub_18057944C(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC hdc,
        __int64 a6,
        int a7,
        LPCWSTR a8,
        int a9,
        DWORD a10,
        LPRECT a11,
        DTTOPTS *a12)
{
  HDC v12; // rdi
  const WCHAR *v13; // r14
  tagRECT *v14; // r15
  DTTOPTS *v16; // r12
  HGDIOBJ CurrentObject; // rbx
  __int64 v19; // r8
  int v20; // [rsp+58h] [rbp-A9h] BYREF
  __int64 v21[6]; // [rsp+68h] [rbp-99h] BYREF
  _DWORD pv[24]; // [rsp+98h] [rbp-69h] BYREF
  __int64 v23; // [rsp+148h] [rbp+47h] BYREF
  int v24; // [rsp+150h] [rbp+4Fh] BYREF
  __int64 v25; // [rsp+158h] [rbp+57h] BYREF

  v25 = a3;
  v24 = a2;
  v23 = a1;
  v12 = hdc;
  v13 = a8;
  v14 = a11;
  v16 = a12;
  CurrentObject = GetCurrentObject(hdc, 6u);
  if ( !CurrentObject )
    return -2147024882;
  memset(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return -2147467259;
  v20 = pv[0];
  v21[0] = (__int64)&v24;
  v21[1] = (__int64)&v20;
  v21[2] = (__int64)pv;
  v21[3] = (__int64)&v23;
  v21[4] = (__int64)&v25;
  return sub_180579160(a4, v12, v19, a7, v13, a9, a10, v14, v16, (LPARAM)v21);
}
