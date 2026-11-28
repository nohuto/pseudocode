/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803611A0
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180363038 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     DisplayNameOfW @ 0x180105450 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFldrItem::Init(CMergedFldrItem *this, struct IShellFolder *a2, const ITEMIDLIST *a3, int a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v7; // ebx
  const ITEMIDLIST *v9; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-238h] BYREF

  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = a4;
  *(_DWORD *)this = 537395200;
  lpVtbl = a2->lpVtbl;
  v7 = 0;
  v9 = a3;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const ITEMIDLIST **, CMergedFldrItem *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &v9,
         this) >= 0
    && DisplayNameOfW((__int64)a2, v9, 32769LL, psz, 0x104u) >= 0 )
  {
    return g_pfn_Str_SetPtrW((LPWSTR *)this + 1, psz);
  }
  return v7;
}
