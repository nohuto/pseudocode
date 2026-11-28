/*
 * XREFs of ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800CFDE0
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802F3834 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1802F3E80 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 */

__int64 __fastcall CACLMulti::Append(HDSA *this, struct IUnknown *a2)
{
  unsigned int v4; // ebx
  HDSA v6; // rax
  struct IUnknown *pitem; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( this[5] || (v6 = g_pfn_DSA_Create(32, 8), (this[5] = v6) != 0LL) )
    {
      memset_0(&pitem, 0, 0x20uLL);
      pitem = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      ((void (__fastcall *)(struct IUnknown *, GUID *, _BYTE *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_00000101_0000_0000_c000_000000000046,
        v8);
      ((void (__fastcall *)(struct IUnknown *, GUID *, _BYTE *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a,
        v9);
      ((void (__fastcall *)(struct IUnknown *, GUID *, _BYTE *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
        v10);
      if ( DSA_InsertItem(this[5], 0x7FFFFFFF, &pitem) == -1 )
        CACLMulti::_FreeListItem(&pitem, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
