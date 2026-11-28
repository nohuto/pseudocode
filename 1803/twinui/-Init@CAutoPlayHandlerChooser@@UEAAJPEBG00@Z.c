/*
 * XREFs of ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1800F8E00
 * Callers:
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1800FC940 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800FCB50 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1800FCE60 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Init(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 **v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  if ( !a2 )
    goto LABEL_5;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v8, v14, this + 31);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3, v10, v14, this + 39);
    if ( (int)result >= 0 )
    {
      v13 = this + 38;
      do
        ++v4;
      while ( a4[v4] );
      return _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a4, v4, v15, v13);
    }
  }
  return result;
}
