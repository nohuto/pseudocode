/*
 * XREFs of ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18050BB8C
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18050B6D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x18050C120 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     SHGetFileInfoW @ 0x18006F12C (SHGetFileInfoW.c)
 *     SHGetStockIconInfo @ 0x1800F6B80 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RenderIcon(SHSTOCKICONID siid, LPCWSTR pszPath, HDC a3, struct tagSIZE a4)
{
  int iSysImageIndex; // esi
  LONG cx; // ebx
  HRESULT v8; // edi
  void *ppvObj; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v11; // [rsp+38h] [rbp-C8h]
  _DWORD v12[6]; // [rsp+40h] [rbp-C0h] BYREF
  HDC v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  LONG v15; // [rsp+68h] [rbp-98h]
  LONG cy; // [rsp+6Ch] [rbp-94h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  int v19; // [rsp+80h] [rbp-80h]
  SHSTOCKICONINFO psii; // [rsp+A0h] [rbp-60h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF

  iSysImageIndex = -1;
  cx = a4.cx;
  v11 = a4;
  if ( siid )
  {
    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
    if ( v8 < 0 )
      return (unsigned int)v8;
    iSysImageIndex = psii.iSysImageIndex;
  }
  else if ( *pszPath )
  {
    v8 = -2147467259;
    if ( !SHGetFileInfoW(pszPath, 0, &psfi, a4.cx, 0x4000u) )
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
    v8 = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
    if ( v8 >= 0 )
    {
      memset_0(v12, 0, 0x58uLL);
      cy = v11.cy;
      v17 = -16777216;
      v18 = -16777216;
      v12[0] = 88;
      v12[4] = iSysImageIndex;
      v13 = a3;
      v14 = 0LL;
      v15 = cx;
      v19 = 1;
      v8 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, v12);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
