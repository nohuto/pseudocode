/*
 * XREFs of ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1800091DC
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800090E0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x180009170 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18025D6F0 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180262BC0 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1800058D4 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetLinkTargetFromFirstItem(struct IShellItemArray *a1, struct IShellItem **a2)
{
  int v3; // ebx
  int v5; // eax
  struct IShellItem *v6; // rax
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
           a1,
           0LL,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v7->lpVtbl->GetAttributes)(
             v7,
             1073807360LL,
             v8);
      v3 = v5;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = v7;
          v7 = 0LL;
          *a2 = v6;
          v3 = 0;
        }
      }
      else
      {
        v3 = SHGetTargetItem(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
