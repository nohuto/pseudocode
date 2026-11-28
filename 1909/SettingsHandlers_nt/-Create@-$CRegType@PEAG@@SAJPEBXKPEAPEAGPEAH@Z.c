/*
 * XREFs of ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800EF398
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180046110 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800F0CCC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800F3810 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EF32C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegType<unsigned short *>::Create(unsigned __int16 *a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  int v6; // ecx
  unsigned int v7; // ebx
  int v8; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[0] = 0LL;
  if ( !a2 || (a2 & 1) != 0 || a1[(a2 >> 1) - 1] )
  {
    v6 = -2147024883;
    v7 = -2147024883;
  }
  else
  {
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a1, (__int64)v10, (int)a3);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v10[0];
      v10[0] = 0LL;
      *a4 = 0;
      goto LABEL_9;
    }
    v6 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SH<unsigned short *,SH_SSTRING>::Reset(v10);
  return v7;
}
