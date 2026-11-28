/*
 * XREFs of sub_180093EF0 @ 0x180093EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_1800937D8 @ 0x1800937D8 (sub_1800937D8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x180094118 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_3.c)
 *     sub_1800941BC @ 0x1800941BC (sub_1800941BC.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800942F0 @ 0x1800942F0 (sub_1800942F0.c)
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 *     sub_180094534 @ 0x180094534 (sub_180094534.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1803F07AC @ 0x1803F07AC (sub_1803F07AC.c)
 *     sub_1803F1004 @ 0x1803F1004 (sub_1803F1004.c)
 *     sub_1803F1E28 @ 0x1803F1E28 (sub_1803F1E28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180093EF0(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rbx
  const GUID *v4; // rax
  LSTATUS v5; // ebx
  unsigned int v6; // eax
  int v7; // eax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h]
  _QWORD v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  unsigned int v16; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[24]; // [rsp+88h] [rbp-78h] BYREF
  int v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  sub_1800945C4(L"AppDefaults-Logon-UserProfileLoaded");
  sub_1800942F0(&v17, "DefaultAssociationsOnLoad");
  v17 = off_1805914D0;
  sub_1800941BC(&v17);
  v3 = *(_DWORD **)(sub_180094224(v2, sub_1800C7AC0) + 8);
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = 0LL;
    v4 = (const GUID *)sub_18011D834(&v17);
    sub_18008FA44((__int64)v3, byte_180619D14, (const GUID *)(v20 + 8), v4, (__int64)&v10, (__int64)&CurrentThreadId);
  }
  if ( !v19 )
    sub_180049498((__int64)v18);
  sub_180094534();
  sub_18009445C(a1, 0LL);
  v5 = sub_180068D9C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         &v16);
  if ( v5 == -2147024894 )
  {
    v6 = 0;
    v16 = 0;
    v5 = 0;
  }
  else
  {
    v6 = v16;
  }
  if ( v5 >= 0 )
  {
    if ( v6 < 0x1F )
    {
      sub_1800C9634(
        -2147483647LL,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        31LL);
      sub_1803F1004();
      v5 = sub_1803F1E28();
      if ( v5 < 0 )
        goto LABEL_17;
      sub_1803F07AC();
    }
    v15 = a1;
    v13[0] = retaddr;
    v13[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
    v13[2] = 0LL;
    v14 = 553;
    sub_1800937D8(dword_1806D8D30, 1u);
    sub_180063BEC(&v11);
    v7 = sub_180127008();
    v5 = v7;
    if ( v7 < 0 )
      sub_1801DF924((unsigned int)v7, &v11, 15815625LL, v13);
    if ( v11 )
      *(_DWORD *)(v11 + 16) = v12;
    sub_1800937D8(dword_1806D8D30, 1u);
  }
LABEL_17:
  UnDecorator::getTemplateArgumentList(&v17, (unsigned int)v5);
  std::stringbuf::~stringbuf(&v17);
  return 0LL;
}
