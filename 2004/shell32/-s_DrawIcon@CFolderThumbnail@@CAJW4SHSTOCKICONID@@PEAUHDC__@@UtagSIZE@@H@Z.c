/*
 * XREFs of ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x180486F0C
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804848F0 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x18021903C (GetStockIconIndexAndSystemIL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderThumbnail::s_DrawIcon(enum SHSTOCKICONID a1, HDC a2, struct tagSIZE a3, int a4)
{
  LONG cx; // ebx
  int v7; // edi
  int StockIconIndexAndSystemIL; // esi
  int v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  struct tagSIZE v12; // [rsp+30h] [rbp-49h]
  _DWORD v13[6]; // [rsp+40h] [rbp-39h] BYREF
  HDC v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  LONG v16; // [rsp+68h] [rbp-11h]
  LONG cy; // [rsp+6Ch] [rbp-Dh]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  int v20; // [rsp+80h] [rbp+7h]

  cx = a3.cx;
  v12 = a3;
  v7 = 0;
  v11 = 0LL;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a1, *(_QWORD *)&a3, &v10, &v11);
  if ( StockIconIndexAndSystemIL >= 0 )
  {
    memset_0(v13, 0, 0x58uLL);
    v13[0] = 88;
    v13[4] = v10 & 0xFFFFFF;
    v14 = a2;
    v15 = 0LL;
    v16 = cx;
    cy = v12.cy;
    v18 = -16777216;
    v19 = -1;
    LOBYTE(v7) = a4 != 0;
    v20 = v7;
    StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 64LL))(v11, v13);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return (unsigned int)StockIconIndexAndSystemIL;
}
