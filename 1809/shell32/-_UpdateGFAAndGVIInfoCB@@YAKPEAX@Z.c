/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x18046E540
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x18046D828 (-Release@GFAGVICALL@@QEAAXXZ.c)
 *     ?_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z @ 0x18046E5AC (-_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z.c)
 */

__int64 __fastcall _UpdateGFAAndGVIInfoCB(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_MtPtRemote_UpdateInfoThread_Start, a3);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  _UpdateGFAAndGVIInfoHelper((LPCWSTR)(a1 + 16), *(struct CShare **)(a1 + 24));
  SetEvent(*(HANDLE *)(a1 + 8));
  GFAGVICALL::Release((GFAGVICALL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_MtPtRemote_UpdateInfoThread_Stop, v5);
  return 0LL;
}
