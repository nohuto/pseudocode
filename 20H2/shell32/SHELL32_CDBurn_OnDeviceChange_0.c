/*
 * XREFs of SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x1802A9A00 (SHELL32_CDBurn_OnDeviceChange.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_1800D6D28 @ 0x1800D6D28 (sub_1800D6D28.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801D450C @ 0x1801D450C (sub_1801D450C.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnDeviceChange_0(__int64 a1, const WCHAR *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (_DWORD)a1 )
  {
    v3 = (_DWORD *)sub_1800487A4(a1, sub_1800C6820)[1];
    if ( *v3 > 5u )
    {
      v8[0] = (__int64)a2;
      sub_18008317C((__int64)v3, (unsigned __int8 *)dword_180612EFB, 0LL, v4, (const WCHAR **)v8);
    }
    sub_1801C8FF0(0);
    SHELL32_CDBurn_OnMediaChange_0(1, a2);
  }
  else
  {
    v5 = (_DWORD *)sub_1800487A4(a1, sub_1800C6820)[1];
    if ( *v5 > 5u )
    {
      v8[0] = (__int64)a2;
      sub_18008317C((__int64)v5, (unsigned __int8 *)dword_180612F1A, 0LL, v6, (const WCHAR **)v8);
    }
    sub_1800D6D28();
    if ( !(unsigned int)sub_1801D450C() )
      sub_1801C8FF0(1u);
  }
  return 0LL;
}
