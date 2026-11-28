/*
 * XREFs of sub_180049B84 @ 0x180049B84
 * Callers:
 *     sub_180049A94 @ 0x180049A94 (sub_180049A94.c)
 *     sub_1800CC168 @ 0x1800CC168 (sub_1800CC168.c)
 *     sub_18027E720 @ 0x18027E720 (sub_18027E720.c)
 *     sub_18027F5A0 @ 0x18027F5A0 (sub_18027F5A0.c)
 *     sub_180281090 @ 0x180281090 (sub_180281090.c)
 *     sub_18028114C @ 0x18028114C (sub_18028114C.c)
 *     SHELL32_938 @ 0x180281380 (SHELL32_938.c)
 *     sub_1802813A8 @ 0x1802813A8 (sub_1802813A8.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     sub_180064B04 @ 0x180064B04 (sub_180064B04.c)
 *     sub_1800BD3A8 @ 0x1800BD3A8 (sub_1800BD3A8.c)
 *     sub_1800C3B18 @ 0x1800C3B18 (sub_1800C3B18.c)
 *     sub_18021C2DC @ 0x18021C2DC (sub_18021C2DC.c)
 */

__int64 __fastcall sub_180049B84(int a1)
{
  HWND *v2; // rax
  __int64 v4; // rbx
  __int64 v5; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_8:
    v5 = Global_WindowsStorage_hwndSCN();
    sub_1800BD3A8(v5);
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !sub_180064B04() )
  {
    if ( a1 != 2 || !(unsigned int)sub_18021C2DC() )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_8;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)sub_1800C3B18() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
