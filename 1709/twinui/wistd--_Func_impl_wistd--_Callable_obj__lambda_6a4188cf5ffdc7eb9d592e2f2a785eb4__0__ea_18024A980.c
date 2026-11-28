/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18024A980
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180247848 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const CreativeFramework::Triggers::WnfContentIdPathData *_V0,
        __int64 a2)
{
  __int64 v2; // rcx
  CreativeFramework::Triggers::WnfContentIdPathData *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  CreativeFramework::Triggers::WnfContentIdPathData v11; // [rsp+20h] [rbp-408h] BYREF

  v2 = 8LL;
  v3 = &v11;
  do
  {
    v4 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v3->contentId = *(_OWORD *)a2;
    v5 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v3->contentId[8] = v4;
    v6 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v3->contentId[16] = v5;
    v7 = *(_OWORD *)(a2 + 64);
    *(_OWORD *)&v3->contentId[24] = v6;
    v8 = *(_OWORD *)(a2 + 80);
    *(_OWORD *)&v3->contentId[32] = v7;
    v9 = *(_OWORD *)(a2 + 96);
    *(_OWORD *)&v3->contentId[40] = v8;
    v10 = *(_OWORD *)(a2 + 112);
    a2 += 128LL;
    *(_OWORD *)&v3->contentId[48] = v9;
    v3 = (CreativeFramework::Triggers::WnfContentIdPathData *)((char *)v3 + 128);
    *(_OWORD *)&v3[-1].path[248] = v10;
    --v2;
  }
  while ( v2 );
  NotificationSLBubbleStateChangedCallback(&v11, (const char *)a2, 128);
}
