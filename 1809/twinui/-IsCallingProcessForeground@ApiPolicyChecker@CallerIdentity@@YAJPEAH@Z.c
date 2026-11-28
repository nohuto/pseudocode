/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180417134
 * Callers:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802A4A44 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180018CF8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___ @ 0x1804167D4 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180417724 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(
        CallerIdentity::ApiPolicyChecker *this,
        unsigned __int16 **a2)
{
  int CallingProcessAppId; // edi
  struct IUnknown *v4; // rsi
  HWND ForegroundWindow; // rax
  int *v6; // r8
  CallerIdentity *v7; // rbp
  unsigned __int16 **v8; // r8
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&lpString2, a2);
  if ( CallingProcessAppId >= 0 )
  {
    v4 = (struct IUnknown *)lpString2;
    *(_DWORD *)this = 0;
    v10[0] = v4;
    v10[1] = this;
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___(
                            v4,
                            (__int64)v10);
    if ( CallingProcessAppId < 0 || !*(_DWORD *)this )
    {
      ForegroundWindow = GetForegroundWindow();
      v7 = (CallerIdentity *)ForegroundWindow;
      if ( ForegroundWindow )
      {
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                ForegroundWindow,
                                (HWND)this,
                                v6);
        if ( (CallingProcessAppId < 0 || !*(_DWORD *)this)
          && (int)CallerIdentity::GetImmersiveAppIdFromWindow(v7, (unsigned int **)&lpString2, v8) >= 0 )
        {
          if ( CompareStringOrdinal(lpString2, -1, (LPCWCH)v4, -1, 1) == 2 )
          {
            *(_DWORD *)this = 1;
            CallingProcessAppId = 0;
          }
          CoTaskMemFree_0((LPVOID)lpString2);
        }
      }
    }
    CoTaskMemFree_0(v4);
  }
  return (unsigned int)CallingProcessAppId;
}
