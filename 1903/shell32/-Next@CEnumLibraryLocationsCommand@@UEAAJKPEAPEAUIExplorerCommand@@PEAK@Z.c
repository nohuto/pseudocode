/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C8800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x1804C783C (--0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x1804C8CE8 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r15
  __int64 v8; // rbp
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  CLibraryLocationCommand *v13; // rax
  CLibraryLocationCommand *v14; // r14
  __int64 v15; // rsi
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF
  struct IShellItem *v18; // [rsp+38h] [rbp-50h] BYREF

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
  {
LABEL_25:
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v17);
    if ( v9 < 0 || (v10 = v17, *((_DWORD *)this + 2) >= v17) )
    {
      v9 = 1;
    }
    else
    {
      while ( a2 != (_DWORD)v8 )
      {
        v11 = *((unsigned int *)this + 2);
        if ( (unsigned int)v11 >= v10 )
          break;
        v12 = *((_QWORD *)this + 4);
        v18 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
               v12,
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v18);
        if ( v9 >= 0 )
        {
          v13 = (CLibraryLocationCommand *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
          if ( v13 )
            v14 = CLibraryLocationCommand::CLibraryLocationCommand(
                    v13,
                    *((struct IShellItem **)this + 2),
                    v18,
                    *((_BYTE *)this + 24));
          else
            v14 = 0LL;
          if ( v14 )
          {
            v9 = (**(__int64 (__fastcall ***)(CLibraryLocationCommand *, GUID *, __int64))v14)(
                   v14,
                   &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                   (__int64)&v6[v8]);
            if ( v9 >= 0 )
              v8 = (unsigned int)(v8 + 1);
            (*(void (__fastcall **)(CLibraryLocationCommand *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ++*((_DWORD *)this + 2);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
        if ( v9 < 0 )
        {
          if ( (_DWORD)v8 )
          {
            v15 = (unsigned int)v8;
            do
            {
              ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
              *v6++ = 0LL;
              --v15;
            }
            while ( v15 );
          }
          goto LABEL_25;
        }
        v10 = v17;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
