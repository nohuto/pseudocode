/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180417CC8
 * Callers:
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x180417C64 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180417D34 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180415B10 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180417DA8 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  HANDLE v4; // r8
  signed int v5; // eax
  unsigned __int16 **v6; // r8
  signed int PsmKeyFromProcessToken; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v4, &TokenHandle, (void **)v4);
  PsmKeyFromProcessToken = v5;
  if ( v5 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v5 | 0x80070000;
  if ( PsmKeyFromProcessToken >= 0 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)TokenHandle, a2, v6);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  return (unsigned int)PsmKeyFromProcessToken;
}
