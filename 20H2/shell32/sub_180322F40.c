/*
 * XREFs of sub_180322F40 @ 0x180322F40
 * Callers:
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801DABA4 @ 0x1801DABA4 (sub_1801DABA4.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     sub_180323400 @ 0x180323400 (sub_180323400.c)
 *     sub_18032348C @ 0x18032348C (sub_18032348C.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055B178 @ 0x18055B178 (sub_18055B178.c)
 */

void __fastcall sub_180322F40(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  LPITEMIDLIST ID; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  LPWSTR FileNameW; // rax
  __int64 v8; // rax
  HWND v9; // rbx
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v12[18]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[12]; // [rsp+D0h] [rbp-30h] BYREF
  tagPOINT v14; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v15[80]; // [rsp+140h] [rbp+40h] BYREF

  memset(v12, 0, 0x88uLL);
  if ( (int)sub_180031084(a2, 8, (LPITEMIDLIST *)&v12[13]) >= 0 )
  {
    sub_1801DAC94(a2, 0LL, &v14);
    if ( (unsigned int)sub_1801DABA4(v3, (const WCHAR *)v12[13], 1u, *(_QWORD *)&v14, &hWnd) )
    {
      v12[1] = hInstance;
      v12[5] = sub_180322AB0;
      v12[4] = v15;
      LODWORD(v12[0]) = 136;
      v12[2] = 1047LL;
      ID = ILFindLastID((LPCITEMIDLIST)v12[13]);
      sub_180323C5C(ID, &v12[16]);
      v12[15] = sub_18032348C(v5, ID);
      sub_180323400(v6, ID, &v12[14]);
      FileNameW = PathFindFileNameW((LPCWSTR)v12[16]);
      sub_180055790(v15, 80LL, (__int64)FileNameW);
      PathRemoveExtensionW(v15);
      v8 = sub_18055A8A0(v12);
      v9 = hWnd;
      v11 = v8;
      if ( v8 )
      {
        memset(v13, 0, sizeof(v13));
        v13[2] = hInstance;
        v13[4] = v15;
        v13[7] = &v11;
        v13[0] = 0x200000100000060LL;
        v13[1] = hWnd;
        LODWORD(v13[5]) = 1;
        sub_18055B178(v13);
      }
      DestroyWindow(v9);
    }
    CoTaskMemFree((LPVOID)v12[13]);
    CoTaskMemFree((LPVOID)v12[16]);
  }
}
