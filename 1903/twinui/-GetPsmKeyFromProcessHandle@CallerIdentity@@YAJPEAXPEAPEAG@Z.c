/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180432428
 * Callers:
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804323C4 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180432494 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800A4DEC (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180432508 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(void *hProcess, wchar_t **ppszPsmKey)
{
  HANDLE v3; // r8
  signed int v4; // eax
  signed int PsmKeyFromProcessToken; // ebx
  CAutoHandle<void *> shToken; // [rsp+38h] [rbp+10h] BYREF

  *ppszPsmKey = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shToken);
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v3, &shToken._obj);
  PsmKeyFromProcessToken = v4;
  if ( v4 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v4 | 0x80070000;
  if ( PsmKeyFromProcessToken >= 0 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken(shToken._obj, ppszPsmKey);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shToken);
  return (unsigned int)PsmKeyFromProcessToken;
}
