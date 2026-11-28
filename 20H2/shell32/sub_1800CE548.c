/*
 * XREFs of sub_1800CE548 @ 0x1800CE548
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 *     sub_1800CE200 @ 0x1800CE200 (sub_1800CE200.c)
 *     sub_1801C39BC @ 0x1801C39BC (sub_1801C39BC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B2A78 @ 0x1800B2A78 (sub_1800B2A78.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800CE674 @ 0x1800CE674 (sub_1800CE674.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801C3BC0 @ 0x1801C3BC0 (sub_1801C3BC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CE548(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rbx
  int v6; // eax
  unsigned int v7; // edi
  _DWORD *v8; // rax
  int v10; // eax
  _DWORD *v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_180056860((char *)Name, 260LL, (const char *)L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 304, a1);
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v13[0] = Mutex;
  if ( !Mutex )
  {
    v7 = sub_1801BA57C();
    goto LABEL_9;
  }
  sub_1800CE6D8(v13, &v12);
  v11 = 0LL;
  v6 = sub_1800CE674(Name, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v11;
    if ( v11 )
    {
      *a2 = v11;
      *(_DWORD *)*a2 = *v8 + 1;
    }
    else
    {
      v10 = sub_1801C3BC0(Name, v13, a2);
      v7 = v10;
      if ( v10 < 0 )
      {
        sub_18006CA9C((int)retaddr, 302, (int)"wil", v10);
        goto LABEL_6;
      }
    }
    v7 = 0;
LABEL_6:
    Mutex = (HANDLE)v13[0];
    goto LABEL_7;
  }
  sub_18006CA9C((int)retaddr, 294, (int)"wil", v6);
LABEL_7:
  if ( v12 )
    sub_1800B8BD0(v12);
LABEL_9:
  if ( Mutex )
    sub_1800B2A78(Mutex);
  return v7;
}
