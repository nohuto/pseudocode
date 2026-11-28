/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005EDA8
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18007DB84 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x18003440C (McTemplateU0z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     AddHashItem @ 0x18007DF20 (AddHashItem.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x180092ED0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT Pidl; // ebx
  __int64 v7; // rcx
  int i; // r15d
  _WORD *ItemPtr; // rdi
  IStream v10; // rax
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

  Pidl = IStream_Read(a2, pv, 4u);
  if ( Pidl >= 0 )
  {
    StringCchPrintfW(v20, 260LL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v7, (__int64)&ShellTraceId_Explorer_IconCache_TableSize_Info, v20);
    Pidl = -2147024882;
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      Pidl = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= pv[0] )
          return (unsigned int)Pidl;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a1, i);
        Pidl = IStream_Read(a2, ItemPtr, 2u);
        if ( Pidl >= 0 && (*ItemPtr & 3) != 0 )
        {
          if ( (*ItemPtr & 3) != 1 )
          {
            if ( (*ItemPtr & 3) == 2 )
            {
              Pidl = IStream_ReadPidl(a2, (LPITEMIDLIST *)ItemPtr + 1);
              if ( Pidl >= 0 )
              {
                Pidl = IStream_Read(a2, ItemPtr + 9, 2u);
                if ( Pidl >= 0 )
                {
                  ItemPtr[8] = ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), 0LL);
                  Pidl = 0;
                }
              }
            }
            else if ( (*ItemPtr & 3) != 3 )
            {
              Pidl = -2147024883;
            }
            goto LABEL_24;
          }
          *((_QWORD *)ItemPtr + 1) = 0LL;
          v10.lpVtbl = a2->lpVtbl;
          pszPath[0] = 0;
          v17[0] = 0;
          Pidl = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64, _QWORD))v10.lpVtbl->Read)(
                   a2,
                   v17,
                   2LL,
                   0LL);
          if ( Pidl >= 0 )
          {
            v11 = v17[0];
            if ( v17[0] >= 0x104u )
            {
              v11 = 259;
              v17[0] = 259;
            }
            Pidl = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                     a2,
                     pszPath,
                     2 * (unsigned int)v11,
                     0LL);
            if ( Pidl >= 0 )
              pszPath[v17[0]] = 0;
          }
          if ( Pidl >= 0 )
            break;
        }
LABEL_24:
        if ( Pidl < 0 )
          return (unsigned int)Pidl;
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
LABEL_22:
          *((_QWORD *)ItemPtr + 1) = v15;
          if ( v15 )
            Pidl = IStream_Read(a2, ItemPtr + 8, 4u);
          else
            Pidl = -2147024882;
          goto LABEL_24;
        }
        v14 = DestStr;
      }
      else
      {
        v14 = (WCHAR *)L"shell32.dll";
      }
      v15 = AddHashItem(a3, v14);
      goto LABEL_22;
    }
  }
  return (unsigned int)Pidl;
}
