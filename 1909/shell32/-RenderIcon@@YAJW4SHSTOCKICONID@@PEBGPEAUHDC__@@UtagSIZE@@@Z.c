/*
 * XREFs of ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804E3E1C
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E3980 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x1804E43A0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetStockIconInfo @ 0x1800E27E0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
