/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18043F3A8
 * Callers:
 *     wistd::__function::__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl(void)_::operator() @ 0x18012F1C0 (wistd--__function--__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180085A04 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
