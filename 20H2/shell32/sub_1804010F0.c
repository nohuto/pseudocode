/*
 * XREFs of sub_1804010F0 @ 0x1804010F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_18040014C @ 0x18040014C (sub_18040014C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_32 @ 0x1804004B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_32.c)
 *     sub_1804013F4 @ 0x1804013F4 (sub_1804013F4.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 */

__int64 __fastcall sub_1804010F0(LPUNKNOWN pUnk)
{
  void *v2; // rbx
  HANDLE v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  signed int v8; // edi
  HRESULT v9; // eax
  void *v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A0h] [rbp+98h]

  sub_18040014C((__int64)v12, (__int64)"TaskServerStart");
  v12[0] = off_1805C5238;
  sub_1804013F4(v12);
  v2 = 0LL;
  v11[0] = 0LL;
  v3 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v3 )
  {
    sub_1800CEB40(v11, v3);
    v8 = 0;
    v2 = v11[0];
  }
  else
  {
    v8 = sub_1801BA57C(v5, v4, v6, v7);
  }
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 157, (int)"shell\\shell32\\createobjecttask.cpp", v8);
LABEL_10:
    sub_1800CEB20(v11);
    std::stringbuf::~stringbuf(v12);
    return (unsigned int)v8;
  }
  if ( !v2 )
    sub_1801B9FAC((int)retaddr, 2542, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  v9 = CoRegisterClassObject(&stru_18064FEF8, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C((int)retaddr, 160, (int)"shell\\shell32\\createobjecttask.cpp", v9);
    sub_1800C6764(v2);
    goto LABEL_10;
  }
  sub_18040154C(v12);
  sub_1800C6764(v2);
  sub_1800CEB20(v11);
  std::stringbuf::~stringbuf(v12);
  return 0LL;
}
