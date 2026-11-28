/*
 * XREFs of ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x1800F9AB8
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800FCB50 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1800FCE60 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetToastText(LPVOID *this, const unsigned __int16 *a2)
{
  unsigned __int16 **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (unsigned __int16 **)(this + 32);
  CoTaskMemFree(this[32]);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, v2);
}
