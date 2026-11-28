/*
 * XREFs of ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA330
 * Callers:
 *     ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x180253730 (-GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B77E8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803CA444 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessPackageFullName(CallerIdentity *this, unsigned __int16 **a2)
{
  void **v3; // r8
  int CallingProcessHandle; // ebx
  unsigned __int16 **v5; // r8
  HANDLE hProcess; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hProcess);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &hProcess, v3);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetPackageFullNameFromProcess(hProcess, this, v5);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
