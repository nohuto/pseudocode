/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180020F7C
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180020E44 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014A90 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

int __fastcall GetDefaultProgramsRegisteredHandlerByExtension(HKEY hkey, LPCWSTR lpValue, struct CAssocHandler **a3)
{
  int BOOLWithREGSAM; // eax
  DWORD v7; // ecx
  int result; // eax
  bool v9; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-88h] BYREF
  _WORD pvData[40]; // [rsp+50h] [rbp-78h] BYREF

  *a3 = 0LL;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, (int *)pcbData);
  v7 = pcbData[0];
  if ( BOOLWithREGSAM < 0 )
    v7 = 0;
  if ( v7 )
    return -2147023741;
  pcbData[0] = 78;
  result = RegGetValueW(hkey, L"FileAssociations", lpValue, 2u, 0LL, pvData, pcbData);
  v9 = result < 0;
  if ( result )
  {
    pvData[0] = 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v9 = result < 0;
    }
  }
  if ( !v9 )
    return SHCreateCAssocHandler(64LL, (__int64)lpValue, (__int64)pvData, a3);
  return result;
}
