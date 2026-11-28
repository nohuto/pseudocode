/*
 * XREFs of ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x18033AC24
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180335DB0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetResults(
        CPickerController *this,
        IObjectArray *pGatheredResults,
        PICKER_RESULTS *pResults)
{
  int v5; // edi
  IStreamedFileDataRequestedCallback **obj; // rbx
  CPickerController *cCallbacks; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  CCoTaskMemPtr<IStreamedFileDataRequestedCallback *> sppCallbacks; // [rsp+58h] [rbp+10h] BYREF

  cCallbacks = this;
  v5 = pGatheredResults->GetCount(pGatheredResults, (unsigned int *)&cCallbacks);
  obj = 0LL;
  if ( v5 >= 0 )
  {
    sppCallbacks._obj = 0LL;
    if ( is_mul_ok((unsigned int)cCallbacks, 8uLL) )
    {
      v5 = CTCoAllocPolicy::Alloc(
             (void *)(unsigned int)cCallbacks,
             1,
             8LL * (unsigned int)cCallbacks,
             (void **)&sppCallbacks._obj);
      if ( v5 < 0
        || (v5 = pGatheredResults->QueryInterface(
                   pGatheredResults,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   (void **)&pResults->pResults),
            v5 < 0) )
      {
        obj = sppCallbacks._obj;
      }
      else
      {
        pResults->cCallbacks = (unsigned int)cCallbacks;
        pResults->ppCallbacks = sppCallbacks._obj;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    CoTaskMemFree(obj);
  }
  return (unsigned int)v5;
}
