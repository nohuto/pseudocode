/*
 * XREFs of _lambda_de8913ed295e7fb91b50c7e6e5c56ce8_::operator() @ 0x18044238C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::DoInvoke @ 0x180443170 (CSafeElementProxy--InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804459C4 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

void __fastcall lambda_de8913ed295e7fb91b50c7e6e5c56ce8_::operator()(HBITMAP *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rsi
  HBITMAP v8; // rcx
  DirectUI::Value *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
      *((_DWORD *)a1 + 1));
  }
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           IndividualConflictsDialogHWNDElement::Class) )
    {
      Graphic = DirectUI::Value::CreateGraphic(a1[2], 2u, 0xFFFFFFFF, 0, 0, 0);
      v9 = 0LL;
      v7 = Graphic;
      CValuePtr::Release(&v9);
      v9 = v7;
      if ( v7 )
      {
        a1[2] = 0LL;
        IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
          v4,
          *(unsigned int *)a1,
          *((unsigned int *)a1 + 1),
          *((unsigned int *)a1 + 2),
          v7);
      }
      CValuePtr::Release(&v9);
    }
  }
  v8 = a1[2];
  if ( v8 )
  {
    DeleteObject(v8);
    a1[2] = 0LL;
  }
}
