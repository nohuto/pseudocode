/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18041FCA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x180094C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x18041FC50 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18041FA34 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18041FD34 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(this);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  v3 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(HMONITOR, HDC, struct tagRECT *, ScaleFactorInfo *), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( *((_BYTE *)this + 360) )
        ScaleFactorCache::SaveScaleFactors(this);
    }
    FreeLibrary(v3);
  }
}
