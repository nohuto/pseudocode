/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x18001F7D8
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18001F6B0 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18000DD14 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultProgramsRegisteredHandlerByExtension(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CAssocHandler **a3)
{
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  __int64 result; // rax
  int v9[4]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v10[40]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(a1, 0LL, L"Hidden", 0, v9);
  v7 = v9[0];
  if ( BOOLWithREGSAM < 0 )
    v7 = 0;
  if ( v7 )
    return 2147943555LL;
  result = SHRegGetStringEx(a1, L"FileAssociations", a2, 2, v10, 0x27u);
  if ( (int)result >= 0 )
    return SHCreateCAssocHandler(2LL, (__int64)a2, (__int64)v10, a3);
  return result;
}
