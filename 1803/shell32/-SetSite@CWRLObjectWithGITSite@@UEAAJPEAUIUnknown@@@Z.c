/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801770F0
 * Callers:
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18017A800 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180180768 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800095E0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026BB0 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180176BB4 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1801770B0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18017810C (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  CThreadBindCtxLifetime *v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 4, (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = GlobalInterfaceTable::s_Retrieve();
      if ( v6 >= 0 )
        v6 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, CThreadBindCtxLifetime **))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].QueryInterface)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v7 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = (_DWORD)v9;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( v7 )
          GlobalInterfaceTable::Revoke(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v9, v4);
    v5 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    v6 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  }
  return (unsigned int)v6;
}
