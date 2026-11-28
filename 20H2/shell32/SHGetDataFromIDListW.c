/*
 * XREFs of SHGetDataFromIDListW @ 0x1800B8610
 * Callers:
 *     SHGetDataFromIDListA @ 0x18022DBB0 (SHGetDataFromIDListA.c)
 *     sub_18052ABA0 @ 0x18052ABA0 (sub_18052ABA0.c)
 *     sub_18052AE70 @ 0x18052AE70 (sub_18052AE70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022D578 @ 0x18022D578 (sub_18022D578.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  GUID fmtid; // xmm0
  int v10; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v12; // ebx
  HRESULT v14; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  GUID v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+48h] [rbp-28h]
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  if ( pv && psf && pidl )
  {
    memset(pv, 0, cb);
    switch ( nFormat )
    {
      case 1:
        if ( (unsigned __int64)cb >= 0x250 )
        {
          fmtid = (GUID)xmmword_1805F4678;
          v10 = 0;
          break;
        }
        return -2147352557;
      case 2:
        if ( (unsigned __int64)cb < 0x30 )
          return -2147352557;
        fmtid = (GUID)xmmword_1806023F0;
        v10 = 1;
        break;
      case 3:
        fmtid = stru_1805FD8D8.fmtid;
        v10 = 2;
        break;
      default:
        return -2147024809;
    }
    v17 = v10;
    lpVtbl = psf->lpVtbl;
    v16 = fmtid;
    v12 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, __int64 *))lpVtbl->QueryInterface)(
            psf,
            &stru_1805F4748,
            &v15);
    if ( v12 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v12 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, GUID *, VARIANT *))(*(_QWORD *)v15 + 136LL))(
              v15,
              pidl,
              &v16,
              &varIn);
      if ( v12 >= 0 )
      {
        if ( nFormat == 2 )
          v14 = sub_18022D578(&varIn, pv, (unsigned int)cb);
        else
          v14 = VariantToBuffer(&varIn, pv, cb);
        v12 = v14;
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v12;
  }
  return -2147024809;
}
