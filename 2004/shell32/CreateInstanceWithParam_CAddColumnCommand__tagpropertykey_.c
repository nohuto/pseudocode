/*
 * XREFs of CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x1802FCE38
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1802FF208 (-_AppendCommandForColumn@-$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x1802FD644 (--0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_(
        struct _tagpropertykey *a1,
        __int64 a2,
        _QWORD *a3)
{
  CSelectColumnCommandBase *v5; // rax
  CSelectColumnCommandBase *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CSelectColumnCommandBase *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CSelectColumnCommandBase::CSelectColumnCommandBase(v5, a1);
    *(_QWORD *)v6 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CAddColumnCommand::`vftable'{for `IExplorerCommand2'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CSelectColumnCommandBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(CSelectColumnCommandBase *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CSelectColumnCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
