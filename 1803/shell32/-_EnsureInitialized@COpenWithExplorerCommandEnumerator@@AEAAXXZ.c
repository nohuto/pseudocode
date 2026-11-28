/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801EBFEC
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1801E9D40 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800C4710 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x1800C48B4 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1801DAE48 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801DB2BC (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     CreateInstance_COpenWithGalleryButton_ @ 0x1801E534C (CreateInstance_COpenWithGalleryButton_.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E67E4 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 */

void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  struct IShellItem *v2; // r8
  struct IUnknown *v3; // rcx
  CSimpleTaskItem *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v5; // [rsp+38h] [rbp-20h] BYREF
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v4 = 0LL;
      if ( (int)Create_SimpleTaskItem(&pszStart, &pszStart, &pszStart, (char ***)&v4) >= 0 )
      {
        v2 = (struct IShellItem *)*((_QWORD *)this + 4);
        v3 = (struct IUnknown *)*((_QWORD *)this + 1);
        v6 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(v3, v4, v2, &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d, &v6) >= 0 )
        {
          v5 = 0LL;
          if ( (*(int (__fastcall **)(void *, struct IEnumUICommand **))(*(_QWORD *)v6 + 80LL))(v6, &v5) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, (struct IEnumExplorerCommand **)this + 5) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 5) + 24LL))(
                  *((_QWORD *)this + 5),
                  1LL,
                  (char *)this + 48) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((__int64 *)&v5);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
      }
      if ( v4 )
        CSimpleTaskItem::Release(v4);
    }
    if ( !*((_BYTE *)this + 30) )
      CreateInstance_COpenWithGalleryButton_((__int64)this, (_QWORD *)this + 7);
    *((_BYTE *)this + 28) = 1;
  }
}
