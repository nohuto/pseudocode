/*
 * XREFs of ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801ECB7C
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1801E7150 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E7480 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E82C0 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801ED084 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180013B44 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCommand::_GetLinkTargetFromFirstItem(
        COpenCommand *this,
        struct IShellItemArray *a2,
        struct IShellItem **a3)
{
  signed int v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  signed int v6; // eax
  struct IShellItem *v7; // rax
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v9);
    if ( v4 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v9->lpVtbl->GetAttributes)(
             v9,
             1073807360LL,
             v10);
      v4 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = v9;
          v9 = 0LL;
          v4 = 0;
          *a3 = v7;
        }
      }
      else
      {
        v4 = SHGetTargetItem(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return (unsigned int)v4;
}
