/*
 * XREFs of sub_1803F04AC @ 0x1803F04AC
 * Callers:
 *     sub_18028D8E0 @ 0x18028D8E0 (sub_18028D8E0.c)
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 * Callees:
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180062B34 @ 0x180062B34 (sub_180062B34.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     sub_180063CF0 @ 0x180063CF0 (sub_180063CF0.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 *     sub_180284DAC @ 0x180284DAC (sub_180284DAC.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_18028D324 @ 0x18028D324 (sub_18028D324.c)
 *     sub_18028D520 @ 0x18028D520 (sub_18028D520.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_1803F0418 @ 0x1803F0418 (sub_1803F0418.c)
 *     sub_1803F13E0 @ 0x1803F13E0 (sub_1803F13E0.c)
 *     sub_1803F2504 @ 0x1803F2504 (sub_1803F2504.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803F04AC(__int64 a1, char a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdx
  bool v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r13
  WCHAR *v12; // rsi
  WCHAR *v13; // rbx
  __int64 v14; // r8
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  void *v18; // [rsp+38h] [rbp-C8h] BYREF
  void *v19; // [rsp+40h] [rbp-C0h] BYREF
  void *v20[3]; // [rsp+48h] [rbp-B8h] BYREF
  void *v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]

  v17 = a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v3 = sub_180063CF0(a1, &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1330,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v3);
    goto LABEL_23;
  }
  sub_18028D324((__int64)v26);
  v26[0] = off_1805B6310;
  sub_18028F8DC((__int64)v26);
  memset(v21, 0, sizeof(v21));
  v5 = sub_180064BA0((__int64)v21, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1334,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v5);
    goto LABEL_22;
  }
  memset(v20, 0, sizeof(v20));
  v6 = sub_180064BA0((__int64)v20, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 1336;
    goto LABEL_25;
  }
  v9 = sub_180127148();
  v10 = 0LL;
  if ( !v23 )
  {
LABEL_20:
    v18 = v21[0];
    v19 = v20[0];
    v17 = 0;
    sub_1803F0418((__int64)v26, v8, &v17, (__int64 *)&v19, (__int64 *)&v18);
    v4 = 0;
    goto LABEL_21;
  }
  v11 = v22;
  while ( 1 )
  {
    v12 = *(WCHAR **)(v11 + 8 * v10);
    if ( (unsigned __int8)sub_1803F2504(v12 + 520)
      || a2 && (int)sub_1803F13E0(v12, &v18) >= 0 && sub_180284DAC((int)v18) )
    {
      goto LABEL_19;
    }
    if ( !v9 || (v13 = v12 + 950, !v12[950]) )
      v13 = v12 + 520;
    sub_180062BC4();
    sub_180286C90(v12, 0LL, v14, ASSOC_FILTER_NONE);
    v6 = sub_1801BC6EC((__int64)v21, (__int64)L"%s%s", v13, L";");
    v4 = v6;
    if ( v6 < 0 )
      break;
    v6 = sub_1801BC6EC((__int64)v20, (__int64)L"%s%s", v12, L";");
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 1351;
      goto LABEL_25;
    }
LABEL_19:
    if ( ++v10 >= v23 )
      goto LABEL_20;
  }
  v7 = 1350;
LABEL_25:
  sub_18006CA9C(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v6);
LABEL_21:
  sub_18003E040(v20);
LABEL_22:
  sub_18003E040(v21);
  sub_18028D520((__int64)v26);
LABEL_23:
  sub_180062B34(&v22);
  return v4;
}
