/*
 * XREFs of sub_180068D9C @ 0x180068D9C
 * Callers:
 *     sub_18000E508 @ 0x18000E508 (sub_18000E508.c)
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_180036E54 @ 0x180036E54 (sub_180036E54.c)
 *     sub_18003A330 @ 0x18003A330 (sub_18003A330.c)
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18006C0C8 @ 0x18006C0C8 (sub_18006C0C8.c)
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006DF8C @ 0x18006DF8C (sub_18006DF8C.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1800944D4 @ 0x1800944D4 (sub_1800944D4.c)
 *     sub_1800B3278 @ 0x1800B3278 (sub_1800B3278.c)
 *     sub_1800B3A80 @ 0x1800B3A80 (sub_1800B3A80.c)
 *     sub_1800B3B98 @ 0x1800B3B98 (sub_1800B3B98.c)
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     sub_180110144 @ 0x180110144 (sub_180110144.c)
 *     sub_1801221EC @ 0x1801221EC (sub_1801221EC.c)
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 *     sub_180239D64 @ 0x180239D64 (sub_180239D64.c)
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_18027B3B0 @ 0x18027B3B0 (sub_18027B3B0.c)
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 *     sub_180284FC0 @ 0x180284FC0 (sub_180284FC0.c)
 *     sub_180286F18 @ 0x180286F18 (sub_180286F18.c)
 *     sub_1802A1B84 @ 0x1802A1B84 (sub_1802A1B84.c)
 *     sub_18030FBD4 @ 0x18030FBD4 (sub_18030FBD4.c)
 *     sub_18031C520 @ 0x18031C520 (sub_18031C520.c)
 *     sub_18031C580 @ 0x18031C580 (sub_18031C580.c)
 *     sub_18032C200 @ 0x18032C200 (sub_18032C200.c)
 *     sub_180391288 @ 0x180391288 (sub_180391288.c)
 *     sub_18039DED8 @ 0x18039DED8 (sub_18039DED8.c)
 *     sub_1803B7EA0 @ 0x1803B7EA0 (sub_1803B7EA0.c)
 *     sub_1803E8000 @ 0x1803E8000 (sub_1803E8000.c)
 *     sub_1803F1200 @ 0x1803F1200 (sub_1803F1200.c)
 *     sub_1803F1624 @ 0x1803F1624 (sub_1803F1624.c)
 *     sub_1803F2564 @ 0x1803F2564 (sub_1803F2564.c)
 *     sub_1803F8D30 @ 0x1803F8D30 (sub_1803F8D30.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 *     sub_1803FDDB0 @ 0x1803FDDB0 (sub_1803FDDB0.c)
 *     sub_180443A40 @ 0x180443A40 (sub_180443A40.c)
 *     sub_1804494E4 @ 0x1804494E4 (sub_1804494E4.c)
 *     sub_1804B67D4 @ 0x1804B67D4 (sub_1804B67D4.c)
 *     sub_1804DF8C0 @ 0x1804DF8C0 (sub_1804DF8C0.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 *     sub_180559738 @ 0x180559738 (sub_180559738.c)
 *     sub_18056ACE0 @ 0x18056ACE0 (sub_18056ACE0.c)
 *     sub_18057EDB8 @ 0x18057EDB8 (sub_18057EDB8.c)
 *     sub_180581BF0 @ 0x180581BF0 (sub_180581BF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_180068D9C(HKEY a1, const WCHAR *a2, const WCHAR *a3, void *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
