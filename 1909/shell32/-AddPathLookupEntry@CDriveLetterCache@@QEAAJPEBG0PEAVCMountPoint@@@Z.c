/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1803683F0
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A380C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x180368304 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1803683BC (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        char *a2,
        char *a3,
        struct CMountPoint *a4)
{
  struct _DPA *v6; // rcx
  int v9; // eax
  CMountPoint **v10; // rax
  unsigned int v11; // ebx
  HDPA v12; // rax
  CPathLookupEntry *v13; // rax
  CMountPoint **v14; // rdi

  v6 = (struct _DPA *)*((_QWORD *)this + 104);
  if ( v6 )
    v9 = *(_DWORD *)v6;
  else
    v9 = 0;
  if ( v9 == 16 )
  {
    v10 = (CMountPoint **)g_pfn_DPA_DeletePtr(v6, 0);
    if ( v10 )
      CPathLookupEntry::`scalar deleting destructor'(v10);
  }
  v11 = -2147024882;
  if ( *((_QWORD *)this + 104) || (v12 = g_pfn_DPA_Create(16), (*((_QWORD *)this + 104) = v12) != 0LL) )
  {
    v13 = (CPathLookupEntry *)operator new((DirectUI *)0x420, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v14 = (CMountPoint **)CPathLookupEntry::CPathLookupEntry(v13, a2, a3, a4);
    else
      v14 = 0LL;
    if ( v14 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 104), 0x7FFFFFFF, v14) == -1 )
        CPathLookupEntry::`scalar deleting destructor'(v14);
      else
        return 0;
    }
  }
  return v11;
}
