/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002CAB0
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800127A4 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180056478 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800D7368 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x1800D74CC (--1-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800D7500 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 *     ??$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@FileSystemInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PEA_K_K@Z @ 0x1800D7548 (--$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSu.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendChild(__int64 a1, char a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v3; // edi
  _QWORD *v7; // rbx
  bool v8; // si
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  void (*v12)(void); // rax
  struct FileSystemInterruptSource::CSuspendedChild *v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+38h] [rbp-28h] BYREF
  bool v21; // [rsp+40h] [rbp-20h]
  struct FileSystemInterruptSource::CSuspendedChild *v22; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 60) )
  {
    v19 = 0LL;
    v7 = (_QWORD *)(a1 + 2248);
    v20 = a3;
    v21 = (a2 & 2) != 0;
    v8 = (int)CTSimpleFixedArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::FindEx<FileSystemInterruptSource::CMatchSuspendedChild>(
                a1 + 2248,
                &v20,
                a3,
                &v22) >= 0;
    ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(&v19);
    if ( (a2 & 1) != 0 )
    {
      if ( v8 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8LL * (_QWORD)v22) + 16LL);
      }
      else
      {
        v3 = FileSystemInterruptSource::CSuspendedChild::Create(a3, (a2 & 2) != 0, &v22);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v19, (__int64)v22);
          v9 = v7[1];
          v3 = 0;
          if ( v9 != v7[3]
            || (v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                       v7,
                       v9 + 1),
                v3 >= 0) )
          {
            v10 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v10 )
            {
              v11 = v19;
              *v10 = v19;
              if ( v11 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(&v19);
          v12 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
          if ( (char *)v12 == (char *)CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
            CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release();
          else
            v12();
        }
      }
    }
    else if ( v8 )
    {
      v13 = v22;
      v14 = *(_QWORD *)(*v7 + 8LL * (_QWORD)v22);
      v15 = *(_DWORD *)(v14 + 16);
      v16 = v15 == 0;
      if ( v15 > 0 )
      {
        v17 = v15 - 1;
        *(_DWORD *)(v14 + 16) = v17;
        v16 = v17 == 0;
      }
      if ( v16 )
      {
        if ( (unsigned __int64)v13 >= v7[1] )
        {
          return (unsigned int)-2147316575;
        }
        else
        {
          ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(*v7 + 8LL * (_QWORD)v13);
          v18 = v7[1];
          if ( v13 != (struct FileSystemInterruptSource::CSuspendedChild *)(v18 - 1) )
          {
            memmove(
              (void *)(*v7 + 8LL * (_QWORD)v13),
              (const void *)(*v7 + 8LL * (_QWORD)v13 + 8),
              8 * (v18 - (_QWORD)v13) - 8);
            v18 = v7[1];
          }
          v7[1] = v18 - 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
