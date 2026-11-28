/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1803CC14C
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028F5A0 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1800BB14C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803CC0E8 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  HANDLE v4; // rax
  unsigned __int16 **v5; // r8
  int PsmKeyFromProcessHandle; // edi
  CallerIdentity *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&v8, (__int64)v4);
  if ( v8 || (PsmKeyFromProcessHandle = ResultFromKnownLastError(), PsmKeyFromProcessHandle >= 0) )
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(v8, a2, v5);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)&v8);
  return (unsigned int)PsmKeyFromProcessHandle;
}
