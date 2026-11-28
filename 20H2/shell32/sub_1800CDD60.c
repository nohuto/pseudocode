/*
 * XREFs of sub_1800CDD60 @ 0x1800CDD60
 * Callers:
 *     sub_1800CDBFC @ 0x1800CDBFC (sub_1800CDBFC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800CE674 @ 0x1800CE674 (sub_1800CE674.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801BA6F8 @ 0x1801BA6F8 (sub_1801BA6F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CDD60(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rax
  int v10; // edx
  _DWORD *v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  sub_180056860((char *)Name, 260LL, (const char *)L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 120, a1);
  v13[0] = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  sub_1800CEB40(v13, Mutex);
  if ( !v13[0] )
  {
    v7 = sub_1801BA57C();
    goto LABEL_8;
  }
  sub_1800CE6D8(v13, &v12);
  v11 = 0LL;
  v6 = sub_1800CE674(Name, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 294;
  }
  else
  {
    v8 = v11;
    if ( v11 )
    {
      *a2 = v11;
      *(_DWORD *)*a2 = *v8 + 1;
LABEL_5:
      v7 = 0;
      goto LABEL_6;
    }
    v6 = sub_1801BA6F8(Name, v13, a2);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_5;
    v10 = 302;
  }
  sub_18006CA9C((int)retaddr, v10, (int)"wil", v6);
LABEL_6:
  if ( v12 )
    sub_1800B8BD0(v12);
LABEL_8:
  sub_1800CEB20(v13);
  return v7;
}
