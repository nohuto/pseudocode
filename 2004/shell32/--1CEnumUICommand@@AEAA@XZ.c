/*
 * XREFs of ??1CEnumUICommand@@AEAA@XZ @ 0x18024EA0C
 * Callers:
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x18024F320 (-Release@CEnumUICommand@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumUICommand::~CEnumUICommand(CEnumUICommand *this)
{
  void *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rcx

  *(_QWORD *)this = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  *((_QWORD *)this + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  SafeRelease<IShellView>((__int64 *)this + 3);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 4);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_DWORD *)this + 12) )
    {
      do
      {
        v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < *((_DWORD *)this + 12) );
      v2 = (void *)*((_QWORD *)this + 5);
    }
    LocalFree(v2);
  }
  if ( *((_QWORD *)this + 4) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 4);
}
