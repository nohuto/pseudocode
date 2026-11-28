/*
 * XREFs of sub_1803F1760 @ 0x1803F1760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800942F0 @ 0x1800942F0 (sub_1800942F0.c)
 *     sub_180094398 @ 0x180094398 (sub_180094398.c)
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 *     sub_180094534 @ 0x180094534 (sub_180094534.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1803F07AC @ 0x1803F07AC (sub_1803F07AC.c)
 *     sub_1803F1004 @ 0x1803F1004 (sub_1803F1004.c)
 *     sub_1803F1908 @ 0x1803F1908 (sub_1803F1908.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F1760(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v13[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  RTL_SRWLOCK v14[40]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v15[16]; // [rsp+188h] [rbp+80h] BYREF

  sub_1800945C4((__int64)L"AppDefaults-Logon-UserProfileCreated");
  sub_1800942F0((__int64)v14, (__int64)"DefaultAssociationsOnCreate");
  v14[0].Ptr = off_1805C41D8;
  sub_1803F1908(v14);
  v6 = 0;
  if ( (a4 & 8) == 0 || (v12 = 4, (int)SHCORE_191(&unk_180601AC0, v13, &v12) < 0) || !v13[0] )
  {
    sub_18009445C(a1, 1LL);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v7, &stru_180620EE0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
    sub_1803F1004();
    v6 = sub_1803F1BC8(v9, L"%windir%\\system32\\oemdefaultassociations.xml");
    if ( v6 == -2147024894 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      sub_1800C9634(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        31);
      sub_180094534();
      sub_1803F07AC();
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v10, &stru_180622080, (unsigned int)v6);
  }
  UnDecorator::getTemplateArgumentList(v14, 0);
  v14[0].Ptr = off_1805C41D8;
  sub_180094414((__int64)v14);
  sub_180094398((__int64)v14);
  return (unsigned int)v6;
}
