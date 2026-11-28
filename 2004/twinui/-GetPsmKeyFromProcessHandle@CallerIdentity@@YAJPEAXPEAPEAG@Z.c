/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803FD7F4
 * Callers:
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1803FD878 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1803FADF0 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803FD904 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  signed int v4; // eax
  unsigned __int16 **v5; // r8
  signed int PsmKeyFromProcessToken; // ebx
  char *v7; // rcx
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  hObject = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &hObject, (void **)a3);
  PsmKeyFromProcessToken = v4;
  if ( v4 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v4 | 0x80070000;
  if ( PsmKeyFromProcessToken >= 0 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)hObject, a2, v5);
  v7 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)PsmKeyFromProcessToken;
}
