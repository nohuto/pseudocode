/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800138FC
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18004D590 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18004DCE4 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004EEB0 (-Step@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ThrowIfStepNotDone@@YAXJ@Z @ 0x18004F100 (-ThrowIfStepNotDone@@YAXJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(Microsoft::Diagnostics::SqliteTable *this, int a2)
{
  Microsoft::Diagnostics::SqliteStatement *v3; // rbx
  char *v4; // rcx
  __int64 v5; // rdi

  v3 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 6);
  Microsoft::Diagnostics::SqliteStatement::Bind(v3, 1, a2);
  v4 = (char *)(unsigned int)Microsoft::Diagnostics::SqliteStatement::Step(*((Microsoft::Diagnostics::SqliteStatement **)this
                                                                           + 6));
  ThrowIfStepNotDone(v4);
  v5 = *((_QWORD *)this + 1);
  *(double *)(v5 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v5)
                       * 100.0
                       / (double)*(int *)(v5 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  Microsoft::Diagnostics::SqliteStatement::Reset(v3);
}
