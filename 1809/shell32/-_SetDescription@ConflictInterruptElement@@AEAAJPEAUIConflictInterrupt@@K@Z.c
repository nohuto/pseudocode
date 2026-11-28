/*
 * XREFs of ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x1802DDF2C
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802D9094 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHFormatMessageArgAlloc @ 0x1804F7B50 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall ConflictInterruptElement::_SetDescription(
        ConflictInterruptElement *this,
        struct IConflictInterrupt *a2,
        unsigned int a3)
{
  int v6; // edi
  const unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v11; // [rsp+28h] [rbp-51h]
  int v12; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+38h] [rbp-41h]
  __int64 v14; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+17h] BYREF
  __int64 v18; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v18 = 0LL;
      v17 = 0LL;
      memset_0(&v12, 0, 0x50uLL);
      v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, _QWORD, int *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             &v12,
             &v18,
             &v17);
      if ( v6 >= 0 )
      {
        LocalFree(hMem);
        v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v14, v12, v13);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
    }
    else
    {
      LocalFree(0LL);
      v11 = a3;
      v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v11, v12, v13);
    }
    if ( v6 >= 0 )
    {
      v7 = (const unsigned __int16 *)hMem;
      v8 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, v7);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
