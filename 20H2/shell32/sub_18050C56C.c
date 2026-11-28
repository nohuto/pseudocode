/*
 * XREFs of sub_18050C56C @ 0x18050C56C
 * Callers:
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 *     sub_18050CB00 @ 0x18050CB00 (sub_18050CB00.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050C56C(SHSTOCKICONID siid, LPCWSTR pszPath, __int64 a3, __int64 a4)
{
  int iSysImageIndex; // esi
  unsigned int v5; // ebx
  HRESULT v8; // edi
  void *ppvObj; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  _QWORD v12[12]; // [rsp+40h] [rbp-C0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+A0h] [rbp-60h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF

  iSysImageIndex = -1;
  v5 = a4;
  v11 = a4;
  if ( siid )
  {
    memset(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
    if ( v8 < 0 )
      return (unsigned int)v8;
    iSysImageIndex = psii.iSysImageIndex;
  }
  else if ( *pszPath )
  {
    v8 = -2147467259;
    if ( !SHGetFileInfoW_0(pszPath, 0, &psfi, a4, 0x4000u) )
      return (unsigned int)v8;
    v8 = 0;
    iSysImageIndex = psfi.iIcon & 0xFFFFFF;
  }
  else
  {
    v8 = 0;
  }
  if ( iSysImageIndex != -1 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(4, &stru_1805F3270, &ppvObj);
    if ( v8 >= 0 )
    {
      memset(v12, 0, 0x58uLL);
      v12[7] = 0xFF000000FF000000uLL;
      LODWORD(v12[0]) = 88;
      LODWORD(v12[2]) = iSysImageIndex;
      v12[3] = a3;
      v12[4] = 0LL;
      v12[5] = __PAIR64__(HIDWORD(v11), v5);
      LODWORD(v12[8]) = 1;
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, v12);
    }
    sub_1800E2310((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
