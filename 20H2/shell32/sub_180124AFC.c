/*
 * XREFs of sub_180124AFC @ 0x180124AFC
 * Callers:
 *     sub_18028E9B8 @ 0x18028E9B8 (sub_18028E9B8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18020EFA8 @ 0x18020EFA8 (sub_18020EFA8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180124AFC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HMODULE Library; // rax
  __int64 v8; // rdx
  FARPROC WTGetSignatureInfo; // rax
  unsigned int v10; // ebx
  int v11; // eax
  HMODULE v13; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  Library = LoadLibraryExW(L"wintrust.dll", 0LL, 0x800u);
  v13 = Library;
  if ( !Library )
  {
    v8 = 1656LL;
LABEL_5:
    v10 = sub_1801BB418(retaddr, v8, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp");
    goto LABEL_9;
  }
  WTGetSignatureInfo = GetProcAddress(Library, "WTGetSignatureInfo");
  if ( !WTGetSignatureInfo )
  {
    v8 = 1659LL;
    goto LABEL_5;
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))WTGetSignatureInfo)(
          a1,
          -1LL,
          a3,
          a4,
          0LL,
          0LL);
  v10 = v11;
  if ( v11 >= 0 )
    v10 = 0;
  else
    sub_18006CA9C(
      (int)retaddr,
      1660,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v11);
LABEL_9:
  sub_18020EFA8(&v13);
  return v10;
}
