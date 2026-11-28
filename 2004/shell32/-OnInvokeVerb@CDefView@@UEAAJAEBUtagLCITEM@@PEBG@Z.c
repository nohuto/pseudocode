/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1801ED890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18005F6C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x180514138 (SHInvokeCommandOnBackgroundThread.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  void *v8; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  Items = (*(__int64 (__fastcall **)(_QWORD, const struct tagLCITEM *, _BYTE *))(**((_QWORD **)this + 111) + 176LL))(
            *((_QWORD *)this + 111),
            a2,
            v9);
  if ( Items >= 0 )
  {
    if ( (v9[0] & 1) != 0 )
    {
      v8 = 0LL;
      Items = CDefView::_GetItems(
                (CDefView *)((char *)this - 328),
                0x80000001,
                0,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v8);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v8, 0LL, 0, a3, 0LL);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    }
    else
    {
      v10 = 0LL;
      Items = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                &unk_1806272A0,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v10);
      if ( Items >= 0 )
      {
        v8 = 0LL;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v8, 0LL, 0, a3, 0LL);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
    }
  }
  return (unsigned int)Items;
}
