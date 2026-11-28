/*
 * XREFs of sub_1801D3088 @ 0x1801D3088
 * Callers:
 *     sub_1801C84A0 @ 0x1801C84A0 (sub_1801C84A0.c)
 * Callees:
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D151C @ 0x1801D151C (sub_1801D151C.c)
 */

__int64 __fastcall sub_1801D3088(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int Folder; // ebx
  __int64 v9; // r8
  LPVOID pv[132]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[148]; // [rsp+450h] [rbp+350h] BYREF

  memset(pv, 0, sizeof(pv));
  Folder = sub_1801D151C((const WCHAR *)(a1 + 132), &pv[1]);
  if ( Folder >= 0 )
  {
    pv[131] = (LPVOID)-4294967277LL;
    memset(&v12[1], 0, 0x24CuLL);
    v12[0] = 19;
    Folder = sub_1800BABF0((PCWSTR)&pv[1], (__int64)v12, v9, (LPITEMIDLIST *)pv);
    if ( Folder >= 0 )
    {
      Folder = CFSFolder_CreateFolder(0LL, a2, a3, pv, &stru_1805F47A8, a5);
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)Folder;
}
