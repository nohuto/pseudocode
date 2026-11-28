/*
 * XREFs of sub_180080268 @ 0x180080268
 * Callers:
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 *     sub_1800802F0 @ 0x1800802F0 (sub_1800802F0.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_1800832E0 @ 0x1800832E0 (sub_1800832E0.c)
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 *     sub_1800834CC @ 0x1800834CC (sub_1800834CC.c)
 *     sub_1800B8040 @ 0x1800B8040 (sub_1800B8040.c)
 *     sub_1800C516C @ 0x1800C516C (sub_1800C516C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180080268(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  int v8; // eax
  char *StringRawBuffer; // rax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rbx
  PCWSTR v15; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  PCWSTR v18; // rbx
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-50h] BYREF
  void *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+48h] [rbp-38h]
  void *v25; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+58h] [rbp-28h]
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v3 = **(_QWORD **)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = sub_1800802F0(a1, a2, v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C((int)retaddr, 420, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v5);
    goto LABEL_4;
  }
  if ( !v21[0] )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = sub_180080118(a2, (__int64)L"#text", &string);
  v6 = v8;
  if ( v8 >= 0 )
  {
    lpMem = 0LL;
    p_lpMem = &lpMem;
    v25 = 0LL;
    v26 = 1;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v6 = sub_18007FDA4((__int64)&v25, StringRawBuffer, v3, a2, &v25);
    if ( v26 )
    {
      v10 = *p_lpMem;
      *p_lpMem = v25;
      if ( v10 )
        sub_1800833C8(v10);
    }
    if ( v6 < 0 )
    {
      sub_18006CA9C((int)retaddr, 428, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v6);
      v11 = lpMem;
      lpMem = 0LL;
      if ( v11 )
        sub_1800833C8(v11);
      goto LABEL_9;
    }
    v22 = (void *)WindowsGetStringRawBuffer(string, 0LL);
    v12 = *(_QWORD *)(v4 + 16);
    if ( v12 && (v13 = sub_1800B8040(v12, *(unsigned int *)(v4 + 4), &v22), *(_DWORD *)v13 == 1) )
    {
      v14 = *(void **)(v13 + 16);
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)sub_1800834CC(v16, v15, v3) )
      {
        v22 = lpMem;
        v23 = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        if ( (int)sub_1800832E0(v4, 0LL, &v23, &v22) >= 0 )
        {
          if ( v14 )
            sub_1800833C8(v14);
LABEL_22:
          v17 = 0LL;
LABEL_27:
          lpMem = 0LL;
          if ( v17 )
            sub_1800833C8(v17);
          WindowsDeleteString(string);
          goto LABEL_3;
        }
      }
    }
    else
    {
      v23 = (__int64)lpMem;
      v22 = (void *)WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)sub_1800C516C(v4, &v22, &v23) >= 0 )
      {
        v18 = WindowsGetStringRawBuffer(string, 0LL);
        v20 = (_DWORD *)sub_1800487A4(v19, sub_1800C6820)[1];
        if ( *v20 > 5u )
        {
          v23 = (__int64)v18;
          sub_18008317C((int)v20, (int)&dword_18061CDA8, (__int64)&v23);
        }
        goto LABEL_22;
      }
    }
    v17 = lpMem;
    goto LABEL_27;
  }
  sub_18006CA9C((int)retaddr, 425, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v8);
LABEL_9:
  WindowsDeleteString(string);
LABEL_4:
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 483, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v6);
  return (unsigned int)v6;
}
