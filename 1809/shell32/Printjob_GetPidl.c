/*
 * XREFs of Printjob_GetPidl @ 0x180017374
 * Callers:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     SHELL32_Printjob_GetPidl @ 0x1802745C0 (SHELL32_Printjob_GetPidl.c)
 * Callees:
 *     ParsePrinterNameEx @ 0x18001740C (ParsePrinterNameEx.c)
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall Printjob_GetPidl(__int64 a1, __int64 a2, __int64 a3)
{
  LPITEMIDLIST v4; // rbx
  int v5; // eax
  LPCITEMIDLIST pidl1; // [rsp+30h] [rbp-38h] BYREF
  ITEMIDLIST pidl2[6]; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+4Ah] [rbp-1Eh]
  __int16 v10; // [rsp+4Eh] [rbp-1Ah]

  v4 = 0LL;
  if ( (int)ParsePrinterNameEx(a1, &pidl1, a3, 0LL) >= 0 )
  {
    pidl2[0].mkid.cb = 22;
    if ( a2 )
    {
      v5 = *(_DWORD *)(a2 + 16);
      *(_OWORD *)pidl2[0].mkid.abID = *(_OWORD *)a2;
    }
    else
    {
      v5 = 0;
      *(_OWORD *)pidl2[0].mkid.abID = 0uLL;
    }
    v9 = v5;
    v10 = 0;
    v4 = ILCombine(pidl1, pidl2);
    CoTaskMemFree((LPVOID)pidl1);
  }
  return v4;
}
