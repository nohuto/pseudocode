/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801F92A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x1801F6068 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _BYTE v12[1032]; // [rsp+20h] [rbp-408h] BYREF

  v2 = 8LL;
  v3 = v12;
  do
  {
    v4 = a2[1];
    *v3 = *a2;
    v5 = a2[2];
    v3[1] = v4;
    v6 = a2[3];
    v3[2] = v5;
    v7 = a2[4];
    v3[3] = v6;
    v8 = a2[5];
    v3[4] = v7;
    v9 = a2[6];
    v3[5] = v8;
    v10 = a2[7];
    a2 += 8;
    v3[6] = v9;
    v3 += 8;
    *(v3 - 1) = v10;
    --v2;
  }
  while ( v2 );
  return NotificationSLBubbleStateChangedCallback((__int64)v12);
}
