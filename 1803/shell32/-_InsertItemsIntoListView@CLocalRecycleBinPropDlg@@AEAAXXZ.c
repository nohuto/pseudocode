/*
 * XREFs of ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4C20
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803E4630 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     SHGetStockIconInfo @ 0x1800B6110 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x1803E43B4 (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InsertItemsIntoListView(HWND *this)
{
  HWND DlgItem; // rbx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct IRecycleBin **Ptr; // r14
  int v7; // eax
  int v8; // r15d
  BOOL DiskFreeSpace; // eax
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  int lParam_4; // [rsp+24h] [rbp-DCh]
  int v12; // [rsp+2Ch] [rbp-D4h]
  int v13; // [rsp+30h] [rbp-D0h]
  WCHAR *v14; // [rsp+38h] [rbp-C8h]
  int iSysImageIndex; // [rsp+44h] [rbp-BCh]
  struct IRecycleBin **v16; // [rsp+48h] [rbp-B8h]
  LPARAM v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+88h] [rbp-78h]
  WCHAR *v19; // [rsp+98h] [rbp-68h]
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+E0h] [rbp-20h] BYREF
  SHSTOCKICONINFO psii; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR DirectoryName[264]; // [rsp+310h] [rbp+210h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  memset_0(&lParam, 0, 0x58uLL);
  lParam = 7;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)this[7];
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    Ptr = (struct IRecycleBin **)g_pfn_DPA_GetPtr(v4, i);
    memset_0(DirectoryName, 0, 0x208uLL);
    GetLocationDisplayName(*Ptr, (char *)DirectoryName);
    v14 = DirectoryName;
    v7 = SendMessageW(DlgItem, 0x1004u, 0LL, 0LL);
    psii.cbSize = 544;
    lParam_4 = v7;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    iSysImageIndex = psii.iSysImageIndex;
    v16 = Ptr;
    v8 = SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)&lParam);
    if ( v8 != -1 )
    {
      DirectoryName[0] = 0;
      if ( (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)*Ptr + 160LL))(
             *Ptr,
             DirectoryName,
             260LL) >= 0 )
      {
        DiskFreeSpace = GetDiskFreeSpaceExW(DirectoryName, 0LL, &TotalNumberOfBytes, 0LL);
        TotalNumberOfBytes.QuadPart &= -(__int64)DiskFreeSpace;
        StrFormatByteSizeW(TotalNumberOfBytes.QuadPart, DirectoryName, 0x104u);
      }
      v19 = DirectoryName;
      v18 = 1;
      SendMessageW(DlgItem, 0x1074u, v8, (LPARAM)&v17);
    }
  }
  lParam_4 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  lParam = 8;
  v13 = 3;
  v12 = 3;
  if ( lParam_4 != -1 )
  {
    SendMessageW(DlgItem, 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(DlgItem, 0x1013u, lParam_4, 0LL);
  }
}
