/*
 * XREFs of sub_180567680 @ 0x180567680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C86C @ 0x18006C86C (sub_18006C86C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_180567E84 @ 0x180567E84 (sub_180567E84.c)
 *     sub_180568410 @ 0x180568410 (sub_180568410.c)
 *     sub_1805684BC @ 0x1805684BC (sub_1805684BC.c)
 *     sub_180568850 @ 0x180568850 (sub_180568850.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 *     sub_18056ACC4 @ 0x18056ACC4 (sub_18056ACC4.c)
 *     sub_18056AFFC @ 0x18056AFFC (sub_18056AFFC.c)
 *     sub_18056B3E0 @ 0x18056B3E0 (sub_18056B3E0.c)
 */

__int64 __fastcall sub_180567680(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v3; // r13
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // r8
  bool v9; // r14
  LPARAM v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // ecx
  unsigned int v15; // [rsp+30h] [rbp-278h] BYREF
  int v16; // [rsp+34h] [rbp-274h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-270h] BYREF
  _FILETIME v18; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806230F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  v7 = sub_18006C86C(a1 + 16, (__int64)a2, &v16);
  if ( v7 >= 0 )
  {
    if ( v16 )
    {
      if ( (int)sub_180568850(pszPath) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v9 = 0;
      if ( !SHELL32_901(4, 0LL) )
        v9 = SHELL32_901(2, 0LL) >= 0;
      sub_1805684BC(a1, pszPath);
      if ( v9 )
        v10 = (unsigned int)sub_180567E84();
      else
        v10 = 0LL;
      SHELL32_901(v9 ? 3 : 14, v10);
      sub_18056B3E0();
      if ( !v3 )
      {
        v7 = sub_18056ACC4(a1 + 16, &v15, v8);
        if ( v7 >= 0 )
        {
          if ( v15 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v18 = SystemTimeAsFileTime;
            ((void (__fastcall *)(_QWORD, _QWORD))sub_18056AFFC)(v11, SystemTimeAsFileTime);
          }
          *a2 = sub_180568410(a1, v15);
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 592) = 1;
    }
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 4), 0);
  if ( (qword_1806DA480 & 1) != 0 )
  {
    sub_1800C9170(v6, &stru_180620CB0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180568BE4(v13, v12, (unsigned int)L"CSlideshowWorker::TickWorkItem", v7, *a2, v3);
  }
  return (unsigned int)v7;
}
