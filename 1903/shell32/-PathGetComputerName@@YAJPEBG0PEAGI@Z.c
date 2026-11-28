/*
 * XREFs of ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802411E4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D4100 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x180241664 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x18046CFA4 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x18046D184 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1801EFC18 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18024102C (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 */

__int64 __fastcall PathGetComputerName(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int ComputerNameForUNCPath; // ebx
  const unsigned __int16 **v7; // r9
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  ComputerNameForUNCPath = 0;
  *a3 = 0;
  if ( PathConvertToUNC(a1, (char **)&pv) < 0 )
  {
    LODWORD(pv) = a4;
    if ( !GetComputerNameW(a3, (LPDWORD)&pv) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    ComputerNameForUNCPath = GetComputerNameForUNCPathEx((const unsigned __int16 *)pv, (char *)a3, a4, v7);
    CoTaskMemFree(pv);
  }
  return ComputerNameForUNCPath;
}
