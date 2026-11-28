/*
 * XREFs of _lambda_d6c1afc210ee43ddc75eca3f43477568_::operator() @ 0x180466D14
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::DoInvoke @ 0x180467C10 (CSafeElementProxy--InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801D8C28 (WPP_SF_Dd.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18046A4E8 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d6c1afc210ee43ddc75eca3f43477568_::operator()(HBITMAP *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  DirectUI::Value *Graphic; // rsi
  HBITMAP v7; // rcx
  DirectUI::Value *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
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
      v8 = 0LL;
      CValuePtr::Release(&v8);
      v8 = Graphic;
      if ( Graphic )
      {
        a1[2] = 0LL;
        IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
          v4,
          *(unsigned int *)a1,
          *((unsigned int *)a1 + 1),
          *((unsigned int *)a1 + 2),
          Graphic);
      }
      CValuePtr::Release(&v8);
    }
  }
  v7 = a1[2];
  if ( v7 )
  {
    DeleteObject(v7);
    a1[2] = 0LL;
  }
}
