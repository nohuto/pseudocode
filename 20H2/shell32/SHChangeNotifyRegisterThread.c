/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x1800965A0
 * Callers:
 *     SHELL32_201 @ 0x180096500 (SHELL32_201.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_1802B8278 @ 0x1802B8278 (sub_1802B8278.c)
 * Callees:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_1800965E0 @ 0x1800965E0 (sub_1800965E0.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_180049970(status == SCNRT_ENABLE, &lpMem) >= 0 )
  {
    sub_1800965E0(lpMem);
    sub_180048220((volatile signed __int32 *)lpMem);
  }
}
