/*
 * XREFs of sub_1800C9634 @ 0x1800C9634
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 *     sub_1800C95A4 @ 0x1800C95A4 (sub_1800C95A4.c)
 *     sub_180235600 @ 0x180235600 (sub_180235600.c)
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_1802864C0 @ 0x1802864C0 (sub_1802864C0.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_1802A1B84 @ 0x1802A1B84 (sub_1802A1B84.c)
 *     sub_180312698 @ 0x180312698 (sub_180312698.c)
 *     sub_18031C740 @ 0x18031C740 (sub_18031C740.c)
 *     sub_18031C770 @ 0x18031C770 (sub_18031C770.c)
 *     sub_18032CE60 @ 0x18032CE60 (sub_18032CE60.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 *     sub_1803AD860 @ 0x1803AD860 (sub_1803AD860.c)
 *     sub_1803AD890 @ 0x1803AD890 (sub_1803AD890.c)
 *     sub_1803EE6C0 @ 0x1803EE6C0 (sub_1803EE6C0.c)
 *     sub_1803F0EDC @ 0x1803F0EDC (sub_1803F0EDC.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 *     sub_1803FDDB0 @ 0x1803FDDB0 (sub_1803FDDB0.c)
 *     sub_180404A78 @ 0x180404A78 (sub_180404A78.c)
 *     sub_18047982C @ 0x18047982C (sub_18047982C.c)
 *     sub_1804DFEB4 @ 0x1804DFEB4 (sub_1804DFEB4.c)
 *     sub_1804E00E4 @ 0x1804E00E4 (sub_1804E00E4.c)
 *     sub_1804E01D0 @ 0x1804E01D0 (sub_1804E01D0.c)
 *     sub_180557B98 @ 0x180557B98 (sub_180557B98.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 *     sub_18056AFFC @ 0x18056AFFC (sub_18056AFFC.c)
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     sub_1800B6CC4 @ 0x1800B6CC4 (sub_1800B6CC4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C9634(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)v5 = a4;
  result = sub_1800B6CC4(a1, a2, a3, 4u, v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
