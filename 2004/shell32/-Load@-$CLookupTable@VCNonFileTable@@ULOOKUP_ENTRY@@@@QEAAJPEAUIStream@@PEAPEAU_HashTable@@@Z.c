/*
 * XREFs of ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180050C8C
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18003CCE0 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x18009F070 (DSA_SetItem.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  int i; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // r14
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  WCHAR *v14; // rdx
  const unsigned __int16 *v15; // rax
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  int pv[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp+360h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    StringCchPrintfW(v20, 0x104uLL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, &ShellTraceId_Explorer_IconCache_TableSize_Info, v20);
    v6 = -2147024882;
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      v6 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= pv[0] )
          return (unsigned int)v6;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a1, i);
        pszPath[0] = 0;
        v10 = ItemPtr;
        v17[0] = 0;
        ItemPtr[2] = 0LL;
        v6 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))a2->lpVtbl->Read)(a2, v17, 2LL);
        if ( v6 >= 0 )
        {
          v11 = v17[0];
          if ( v17[0] >= 0x104u )
          {
            v11 = 259;
            v17[0] = 259;
          }
          v6 = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                 a2,
                 pszPath,
                 2 * (unsigned int)v11,
                 0LL);
          if ( v6 >= 0 )
            pszPath[v17[0]] = 0;
        }
        if ( v6 >= 0 )
          break;
LABEL_21:
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
      FileNameW = PathFindFileNameW(pszPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszPath[v13] );
        if ( !LCMapStringW(0x400u, 0x100u, pszPath, v13 + 1, DestStr, 260) )
        {
          v15 = 0LL;
LABEL_19:
          v10[2] = v15;
          if ( v15 )
            v6 = IStream_Read(a2, v10, 0xCu);
          else
            v6 = -2147024882;
          goto LABEL_21;
        }
        v14 = DestStr;
      }
      else
      {
        v14 = (WCHAR *)L"shell32.dll";
      }
      v15 = AddHashItem(a3, v14);
      goto LABEL_19;
    }
  }
  return (unsigned int)v6;
}
