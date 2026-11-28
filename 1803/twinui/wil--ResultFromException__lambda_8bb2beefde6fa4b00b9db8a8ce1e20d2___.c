/*
 * XREFs of wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x180255AB8
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x180272CD4 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x18020A56C (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___(__int64 **a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase((__int64)(*a1 + 44), &v4, *a1[1]);
    if ( !*((_BYTE *)a1 + 16) )
    {
      v2 = (wil *)(((*a1)[45] - (*a1)[44]) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v2 == (wil *)16 )
        std::shared_ptr<NotesManager::ViewInfo>::operator=(a1[3], (*a1)[44]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
