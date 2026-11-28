/*
 * XREFs of ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001A2D0
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18001A1D0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18001A260 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180237390 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x18023C20C (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18000374C (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLinkTargetFromFirstItem(struct IShellItemArray *a1, struct IShellItem **a2)
{
  int v3; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // eax
  struct IShellItem *v7; // rax
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v8 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
           a1,
           0LL,
           &v8);
    if ( v3 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v8->lpVtbl->GetAttributes)(
             v8,
             1073807360LL,
             v9);
      v3 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = v8;
          v8 = 0LL;
          v3 = 0;
          *a2 = v7;
        }
      }
      else
      {
        v3 = SHGetTargetItem(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
