/*
 * XREFs of ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801AB6D0
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801AD64C (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801A9050 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AB870 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1801AFC88 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801B5550 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ILCreateFromPathEx @ 0x1802470E8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CCDBurn::_AddStagedFilesToJolietImage(CCDBurn *this, struct IFileSystemImage *a2, unsigned int a3)
{
  HRESULT BurnStagingPath; // ebx
  struct IFileSystemImageVtbl *lpVtbl; // rax
  struct IStorage *v7; // r9
  struct IFsiDirectoryItem *v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h]
  struct IFsiDirectoryItem *v14; // [rsp+48h] [rbp-B8h] BYREF
  struct IStorage *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszName, a3);
  if ( BurnStagingPath >= 0 )
  {
    BurnStagingPath = ILCreateFromPathEx(pszName, 0LL);
    if ( BurnStagingPath >= 0 )
    {
      ppv[0] = 0LL;
      BurnStagingPath = SHBindToObject(0LL, pidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, (void **)ppv);
      if ( BurnStagingPath >= 0 )
      {
        lpVtbl = a2->lpVtbl;
        v14 = 0LL;
        BurnStagingPath = ((__int64 (__fastcall *)(struct IFileSystemImage *, struct IFsiDirectoryItem **))lpVtbl->get_Root)(
                            a2,
                            &v14);
        if ( BurnStagingPath >= 0 )
        {
          v7 = ppv[0];
          v8 = v14;
          *((_DWORD *)this + 191) = 0;
          BurnStagingPath = CCDBurn::_AddStorageToJolietImage(this, a2, v8, v7, pszName, 0);
          if ( *((_QWORD *)this + 94) )
          {
            if ( (int)CCDBurn::GetSpace((CCDBurn *)((char *)this + 80), &v12, &v11) < 0
              || (v9 = *((_QWORD *)this + 94) + *((_QWORD *)this + 93) + *((_QWORD *)this + 94) / 0x14uLL, v9 <= v11) )
            {
              BurnStagingPath = -1062555360;
            }
            else
            {
              BurnStagingPath = CCDBurn::_SetDiscFullError(this, v9, v11);
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
      }
      CoTaskMemFree((LPVOID)pidl);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
