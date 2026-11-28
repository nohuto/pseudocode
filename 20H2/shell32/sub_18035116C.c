/*
 * XREFs of sub_18035116C @ 0x18035116C
 * Callers:
 *     sub_180352A10 @ 0x180352A10 (sub_180352A10.c)
 *     sub_180352A40 @ 0x180352A40 (sub_180352A40.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_180350FF4 @ 0x180350FF4 (sub_180350FF4.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035116C(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rbx
  __int64 v8; // r9
  unsigned int v9; // edi
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( !*(_QWORD *)(a1 + 576) )
    return 0LL;
  if ( sub_18004640C(a1) || *(_DWORD *)(v6 + 84) )
  {
LABEL_12:
    *a2 = *(_DWORD *)(v5 + 84);
    return 0LL;
  }
  v7 = (char *)sub_180353BDC(v4, 0LL, 3LL);
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v10 = sub_180350FF4(v7, (_DWORD *)(*(_QWORD *)(a1 + 576) + 84LL));
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        2136,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        v10);
      goto LABEL_8;
    }
    CloseHandle(v7);
    v5 = *(_QWORD *)(a1 + 576);
    goto LABEL_12;
  }
  v9 = sub_1801BB418(
         (int)retaddr,
         2135,
         (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
         v8);
LABEL_8:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return v9;
}
