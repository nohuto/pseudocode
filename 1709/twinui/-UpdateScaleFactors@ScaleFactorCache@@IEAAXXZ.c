/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180498BF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x1800B73F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180498BC0 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1804989D0 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x180498C60 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(&this->scaleFactors_);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(HMONITOR__ *, HDC__ *, tagRECT *, ScaleFactorInfo *), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( this->scaleFactors_.updateRequired_ )
        ScaleFactorCache::SaveScaleFactors(this);
    }
  }
}
