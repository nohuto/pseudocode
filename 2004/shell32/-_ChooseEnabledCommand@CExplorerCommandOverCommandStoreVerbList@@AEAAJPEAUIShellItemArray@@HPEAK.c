/*
 * XREFs of ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x18031D364
 * Callers:
 *     ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18031CDF0 (-GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031D080 (-Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180100FBC (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4,
        struct IExplorerCommand **a5)
{
  int v9; // edi
  unsigned int v10; // ecx
  const unsigned __int16 *v11; // rbx
  __int64 v12; // rax
  struct IExplorerCommand *v13; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = -2147467259;
  punk = 0LL;
  v10 = 1;
  v16 = 1;
  v11 = (const unsigned __int16 *)*((_QWORD *)this + 11);
  do
  {
    if ( v9 == -2147483638 || !*v11 )
      break;
    ATL::AtlComPtrAssign(&punk, 0LL);
    if ( (int)GetCanonicalCommand(v11, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this + 1));
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))punk->lpVtbl[2].AddRef)(
             punk,
             a2,
             a3,
             &v16);
      IUnknown_SetSite(punk, 0LL);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v11 += v12 + 1;
    v10 = v16;
  }
  while ( (v16 & 3) != 0 );
  if ( v9 >= 0 )
  {
    if ( (v10 & 3) != 0 )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( a5 )
      {
        v13 = (struct IExplorerCommand *)punk;
        punk = 0LL;
        *a5 = v13;
      }
      if ( a4 )
        *a4 = v10;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)v9;
}
