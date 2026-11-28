/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180264638
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18025E3D0 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802AC8F4 (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802ACA24 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802C8514 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rdi
  std::_Ref_count_base *v12; // rcx
  _QWORD *result; // rax
  char v14; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = (__int64 *)(a3 + 16);
  if ( (__int64 *)(a3 + 16) != v3 )
  {
    do
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( &v14 != (char *)v4 )
      {
        v8 = v4[1];
        v4[1] = 0LL;
        v9 = *v4;
        *v4 = 0LL;
      }
      v10 = (std::_Ref_count_base *)*(v4 - 1);
      *(v4 - 1) = v8;
      *(v4 - 2) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v4 += 2;
    }
    while ( v4 != v3 );
    v3 = *(__int64 **)(a1 + 8);
  }
  v11 = v3 - 2;
  do
  {
    v12 = (std::_Ref_count_base *)v11[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v11 += 2;
  }
  while ( v11 != v3 );
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
