/*
 * XREFs of ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x180183570
 * Callers:
 *     ??$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@@12@XZ @ 0x180184640 (--$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VMultiTaskingSnapAssist@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingSnapAssist@MultiTasking@SystemSettings@@@12@XZ @ 0x180184758 (--$Make@VMultiTaskingSnapAssist@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VMultiTaskingSnapFill@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingSnapFill@MultiTasking@SystemSettings@@@12@XZ @ 0x180184870 (--$Make@VMultiTaskingSnapFill@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VMultiTaskingJointResize@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingJointResize@MultiTasking@SystemSettings@@@12@XZ @ 0x180184988 (--$Make@VMultiTaskingJointResize@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  signed int v2; // edx
  signed int LastError; // eax
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
  {
    v2 = 0;
    *((_BYTE *)this + 176) = pvParam != 0;
  }
  else
  {
    LastError = GetLastError();
    v2 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v2 = LastError;
    if ( v2 >= 0 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
