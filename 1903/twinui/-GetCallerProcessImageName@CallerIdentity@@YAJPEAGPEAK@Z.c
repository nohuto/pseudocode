/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18043060C
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(wchar_t *pszExeName, unsigned int *pdwSize)
{
  int CallingProcessHandle; // ebx
  CAutoHandle<void *> shProcess; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shProcess);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ALLOW_IF_RUNTIMEBROKER, &shProcess._obj);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(shProcess._obj, 0, pszExeName, pdwSize) )
  {
    CallingProcessHandle = ResultFromKnownLastError();
    if ( CallingProcessHandle >= 0 )
      goto LABEL_6;
LABEL_5:
    *pszExeName = 0;
    *pdwSize = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = 0;
LABEL_6:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
  return (unsigned int)CallingProcessHandle;
}
