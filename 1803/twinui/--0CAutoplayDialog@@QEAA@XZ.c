/*
 * XREFs of ??0CAutoplayDialog@@QEAA@XZ @ 0x1800FC370
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1800F6A90 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800F6B90 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1800F6CC0 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ??0CAutoPlayHandlerChooser@@QEAA@XZ @ 0x1800FC28C (--0CAutoPlayHandlerChooser@@QEAA@XZ.c)
 */

CAutoplayDialog *__fastcall CAutoplayDialog::CAutoplayDialog(CAutoplayDialog *this)
{
  __int64 v1; // rcx
  CAutoplayDialog *result; // rax

  CAutoPlayHandlerChooser::CAutoPlayHandlerChooser(this);
  *(_QWORD *)v1 = &CAutoplayDialog::`vftable';
  *(_QWORD *)(v1 + 360) = -1LL;
  *(_QWORD *)(v1 + 368) = -1LL;
  result = (CAutoplayDialog *)v1;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_DWORD *)(v1 + 352) = 0;
  *(_QWORD *)(v1 + 376) = 0LL;
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_QWORD *)(v1 + 392) = 0LL;
  *(_DWORD *)(v1 + 400) = 0;
  *(_QWORD *)(v1 + 408) = 0LL;
  *(_QWORD *)(v1 + 416) = 0LL;
  *(_QWORD *)(v1 + 424) = 0LL;
  *(_QWORD *)(v1 + 432) = 0LL;
  *(_QWORD *)(v1 + 440) = 0LL;
  *(_DWORD *)(v1 + 448) = 0;
  *(_QWORD *)(v1 + 456) = 0LL;
  *(_QWORD *)(v1 + 464) = 0LL;
  *(_DWORD *)(v1 + 472) = 0;
  *(_QWORD *)(v1 + 492) = 0LL;
  *(GUID *)(v1 + 476) = GUID_NULL;
  return result;
}
