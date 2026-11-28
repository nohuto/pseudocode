/*
 * XREFs of sub_1801D16FC @ 0x1801D16FC
 * Callers:
 *     sub_1801C84A0 @ 0x1801C84A0 (sub_1801C84A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1801D16FC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int Folder; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv[132]; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  Folder = sub_1801D25E0(a1 + 132, v10);
  if ( Folder >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    api_ms_win_shcore_path_l1_1_0_172(&pv[1], v10[0]);
    if ( LOWORD(pv[1]) )
    {
      pv[131] = (LPVOID)0xFFFFFFFF00000010LL;
      Folder = sub_1802746C8((PCWSTR)&pv[1], 0LL);
      if ( Folder >= 0 )
      {
        Folder = CFSFolder_CreateFolder(0LL, a2, a3, pv, a4, a5);
        CoTaskMemFree(pv[0]);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Folder;
}
