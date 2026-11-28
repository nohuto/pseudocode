/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1803D3BD0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800B67E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd--detai.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x1803D3D80 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void ScaleFactorCache::ScheduleScaleFactorUpdate(void)
{
  HANDLE *v0; // rbx
  ScaleFactorInfo *v1; // rax
  const unsigned __int16 *v2; // rdx
  ScaleFactorInfo *v3; // rdi

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = (ScaleFactorInfo *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v1;
    if ( v1 )
      ScaleFactorInfo::ScaleFactorInfo(v1, v2);
    else
      v3 = 0LL;
    *v0 = v3;
    if ( v3 )
    {
      if ( CreateTimerQueueTimer(v0 + 1, 0LL, ScaleFactorCache::UpdateScaleFactorTimerCallback, v0, 0x3E8u, 0, 8u) )
        return;
      operator delete(*v0);
    }
    operator delete(v0);
  }
}
