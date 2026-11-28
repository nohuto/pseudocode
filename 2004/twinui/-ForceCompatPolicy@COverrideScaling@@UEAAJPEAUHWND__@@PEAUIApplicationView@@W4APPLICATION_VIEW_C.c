/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180014830
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18009030C (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 */

__int64 __fastcall COverrideScaling::ForceCompatPolicy(__int64 a1, HWND a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  HANDLE hData[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)GetPropW(a2, L"WindowOverrideScaleFactor") )
  {
    result = COverrideScaling::_GetOverrideForPolicy(a1 - 144, a3, a4, hData);
    if ( (int)result < 0 )
      return result;
    SetPropW(a2, L"WindowOverrideScaleFactor", (HANDLE)LODWORD(hData[0]));
  }
  return 0LL;
}
