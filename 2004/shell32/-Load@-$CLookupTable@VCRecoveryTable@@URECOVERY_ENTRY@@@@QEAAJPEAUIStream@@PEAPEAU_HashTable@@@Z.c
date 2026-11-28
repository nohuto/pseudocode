/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800516B0
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18003CCE0 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x18009F070 (DSA_SetItem.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  HRESULT Pidl; // ecx
  int v9; // esi
  LPITEMIDLIST *ItemPtr; // rdi
  int v11; // edx
  IStream v12; // rax
  unsigned __int16 v13; // cx
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  const unsigned __int16 *v17; // rax
  int v18; // edx
  unsigned __int16 v19[2]; // [rsp+30h] [rbp-688h] BYREF
  int pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  unsigned __int16 v22[264]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result >= 0 )
  {
    StringCchPrintfW(v22, 0x104uLL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, &ShellTraceId_Explorer_IconCache_TableSize_Info, v22);
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      Pidl = 0;
      v9 = 0;
      do
      {
        if ( v9 >= pv[0] )
          break;
        ItemPtr = (LPITEMIDLIST *)g_pfn_DSA_GetItemPtr(*a1, v9);
        Pidl = IStream_Read(a2, ItemPtr, 2u);
        if ( Pidl >= 0 )
        {
          v11 = *(_WORD *)ItemPtr & 3;
          if ( v11 == 1 )
          {
            ItemPtr[1] = 0LL;
            v12.lpVtbl = a2->lpVtbl;
            pszPath[0] = 0;
            v19[0] = 0;
            Pidl = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64, _QWORD))v12.lpVtbl->Read)(
                     a2,
                     v19,
                     2LL,
                     0LL);
            if ( Pidl >= 0 )
            {
              v13 = v19[0];
              if ( v19[0] >= 0x104u )
              {
                v13 = 259;
                v19[0] = 259;
              }
              Pidl = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                       a2,
                       pszPath,
                       2 * (unsigned int)v13,
                       0LL);
              if ( Pidl >= 0 )
                pszPath[v19[0]] = 0;
            }
            if ( Pidl >= 0 )
            {
              FileNameW = PathFindFileNameW(pszPath);
              if ( StrCmpICW(FileNameW, L"shell32.dll") )
              {
                v15 = -1LL;
                while ( pszPath[++v15] != 0 )
                  ;
                if ( LCMapStringW(0x400u, 0x100u, pszPath, v15 + 1, DestStr, 260) )
                  v17 = AddHashItem(a3, DestStr);
                else
                  v17 = 0LL;
              }
              else
              {
                v17 = AddHashItem(a3, L"shell32.dll");
              }
              ItemPtr[1] = (LPITEMIDLIST)v17;
              if ( v17 )
                Pidl = IStream_Read(a2, ItemPtr + 2, 4u);
              else
                Pidl = -2147024882;
            }
          }
          else if ( v11 )
          {
            v18 = v11 - 2;
            if ( v18 )
            {
              if ( v18 != 1 )
                Pidl = -2147024883;
            }
            else
            {
              Pidl = IStream_ReadPidl(a2, ItemPtr + 1);
              if ( Pidl >= 0 )
              {
                Pidl = IStream_Read(a2, (char *)ItemPtr + 18, 2u);
                if ( Pidl >= 0 )
                {
                  *((_WORD *)ItemPtr + 8) = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ItemPtr[1], 0LL);
                  Pidl = 0;
                }
              }
            }
          }
        }
        ++v9;
      }
      while ( Pidl >= 0 );
      return Pidl;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
