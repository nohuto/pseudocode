/*
 * XREFs of ?Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193E20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::Invoke(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HWND a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v4[2] = a2;
    *(_OWORD *)v4 = *(_OWORD *)((char *)this + 184);
    v5 = 0;
    if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)SystemSettings::DataModel::SetLocationSyncProc, v4, 0LL) )
      v4 = 0LL;
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    operator delete(v4);
  return v5;
}
