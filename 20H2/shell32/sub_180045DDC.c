/*
 * XREFs of sub_180045DDC @ 0x180045DDC
 * Callers:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     sub_180045D74 @ 0x180045D74 (sub_180045D74.c)
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     sub_1800FCC4C @ 0x1800FCC4C (sub_1800FCC4C.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     sub_1800FCE0C @ 0x1800FCE0C (sub_1800FCE0C.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     sub_1801D01CC @ 0x1801D01CC (sub_1801D01CC.c)
 *     sub_1801D1820 @ 0x1801D1820 (sub_1801D1820.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180222744 @ 0x180222744 (sub_180222744.c)
 *     sub_180222868 @ 0x180222868 (sub_180222868.c)
 *     sub_18023A410 @ 0x18023A410 (sub_18023A410.c)
 *     sub_180263EB0 @ 0x180263EB0 (sub_180263EB0.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 *     sub_180296040 @ 0x180296040 (sub_180296040.c)
 *     sub_18029CB40 @ 0x18029CB40 (sub_18029CB40.c)
 *     sub_1802B1294 @ 0x1802B1294 (sub_1802B1294.c)
 *     sub_1802B12B4 @ 0x1802B12B4 (sub_1802B12B4.c)
 *     sub_1802B1880 @ 0x1802B1880 (sub_1802B1880.c)
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     SHGetDriveMedia @ 0x1802B59F0 (SHGetDriveMedia.c)
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 *     sub_18034D35C @ 0x18034D35C (sub_18034D35C.c)
 *     sub_180350460 @ 0x180350460 (sub_180350460.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_18039C784 @ 0x18039C784 (sub_18039C784.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 *     sub_180428220 @ 0x180428220 (sub_180428220.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_18044D74C @ 0x18044D74C (sub_18044D74C.c)
 *     sub_180454380 @ 0x180454380 (sub_180454380.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180457094 @ 0x180457094 (sub_180457094.c)
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_180497DF0 @ 0x180497DF0 (sub_180497DF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180045DDC(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
