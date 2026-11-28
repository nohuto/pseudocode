/*
 * XREFs of ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x180441F00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18043FEBC (-AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x180444180 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x180449D88 (-_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CFSItemResources::EnumResources(CFSItemResources *this, struct IEnumResources **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  char *v8; // r14
  __int64 v9; // rsi
  GUID *v10; // rax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int FileInformation; // [rsp+40h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-B8h] BYREF
  SHELL_ITEM_RESOURCE v16; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  hMem = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = hMem;
  if ( hMem )
  {
    *((_DWORD *)hMem + 2) = 1;
    *v5 = &CFSItemResourcesEnum::`vftable';
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 28) & 8) == 0 && (*((_BYTE *)this + 40) & 8) != 0 )
    {
      v16.guidType = (GUID)IRT_SECURITY;
      memset_0(v16.szName, 0, sizeof(v16.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v16);
    }
    if ( (*((_BYTE *)this + 44) & 0x10) == 0 )
    {
      v16.guidType = (GUID)IRT_DATA;
      memset_0(v16.szName, 0, sizeof(v16.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v16);
    }
    if ( (*((_DWORD *)this + 10) & 0x40000) != 0
      && (int)_RetrieveStreamNames(*((HANDLE *)this + 4), (unsigned __int8 **)&hMem, &v12) >= 0 )
    {
      v6 = v12;
      LODWORD(v7) = 0;
      v8 = (char *)hMem;
      if ( v12 > 0x20uLL )
      {
        v9 = 0LL;
        do
        {
          if ( (int)StringCchCopyNW((char *)v16.szName, 260LL, &v8[v9 + 24], *(_DWORD *)&v8[v9 + 4] >> 1) >= 0
            && CompareStringOrdinal(v16.szName, -1, L"::$DATA", -1, 1) != 2 )
          {
            if ( v16.szName[0] != 58 || (v10 = (GUID *)&IRT_PROPERTIES, v16.szName[1] != 5) )
              v10 = (GUID *)&IRT_ALTERNATE_DATA;
            v16.guidType = *v10;
            CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v16);
          }
          if ( !*(_DWORD *)&v8[v9] )
            break;
          v7 = (unsigned int)(*(_DWORD *)&v8[v9] + v7);
          v9 = (unsigned int)v7;
        }
        while ( v7 + 32 < v6 );
      }
      LocalFree(v8);
    }
    if ( NtQueryInformationFile(*((HANDLE *)this + 4), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      v16.guidType = (GUID)IRT_EA_DATA;
      memset_0(v16.szName, 0, sizeof(v16.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v16);
    }
    v4 = QISearch(
           v5,
           &`CFSItemResourcesEnum::QueryInterface'::`2'::qit,
           &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1,
           (void **)a2);
    CFSItemResourcesEnum::Release((CFSItemResourcesEnum *)v5);
  }
  return v4;
}
