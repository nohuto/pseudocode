/*
 * XREFs of ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1800C6760
 * Callers:
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800C6470 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1800C6840 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  struct IExplorerCommand **v10; // rdx
  int (*v11)(CEnumExplorerCommandOnEnumUICommand *__hidden, struct IExplorerCommand **); // rax
  int v12; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = (struct IExplorerCommand **)&a3[8 * v9];
      v11 = *(int (**)(CEnumExplorerCommandOnEnumUICommand *__hidden, struct IExplorerCommand **))(*(_QWORD *)this + 64LL);
      if ( v11 == CEnumExplorerCommandOnEnumUICommand::_Next )
        v12 = CEnumExplorerCommandOnEnumUICommand::_Next(this, v10);
      else
        v12 = ((__int64 (__fastcall *)(CEnumExplorerCommandOnEnumUICommand *, struct IExplorerCommand **))v11)(
                this,
                v10);
      if ( !v12 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
