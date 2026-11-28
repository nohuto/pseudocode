/*
 * XREFs of sub_180583310 @ 0x180583310
 * Callers:
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 * Callees:
 *     sub_18007A81C @ 0x18007A81C (sub_18007A81C.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180583310(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  void *v8; // rbx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  v4 = sub_18007A81C(a2, a3, (__int64)&pv);
  v5 = retaddr;
  if ( v4 < 0 )
    sub_1801E13B8(retaddr, 170, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v4);
  v6 = (_DWORD *)sub_180084618(v5, (void (*)(void))sub_1801E2200)[1];
  v8 = pv;
  if ( *v6 > 5u )
    sub_18008317C(
      (__int64)v6,
      (unsigned __int8 *)dword_18061EEA1,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (const WCHAR **)&pv);
  if ( v8 )
    CoTaskMemFree(v8);
}
