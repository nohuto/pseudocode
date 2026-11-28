/*
 * XREFs of sub_1804C6674 @ 0x1804C6674
 * Callers:
 *     sub_1804C2768 @ 0x1804C2768 (sub_1804C2768.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 */

__int64 __fastcall sub_1804C6674(__int64 a1)
{
  HANDLE Mutex; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  signed int v7; // ebx
  int v8; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  HANDLE Event; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Mutex = CreateMutexExW(0LL, L"ShellNewConsolidationMutex64", 0, 0x1F0001u);
  if ( Mutex )
  {
    sub_1800CEB40((void **)(a1 + 160), Mutex);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801BA57C(v4, v3, v5, v6);
  }
  if ( v7 < 0 )
  {
    v8 = 884;
LABEL_6:
    sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v7);
    return (unsigned int)v7;
  }
  Event = CreateEventExW(0LL, L"ShellNewConsolidationEvent64", 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_1800CEB40((void **)(a1 + 152), Event);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801BA57C(v11, v10, v13, v14);
  }
  if ( v7 < 0 )
  {
    v8 = 885;
    goto LABEL_6;
  }
  return 0LL;
}
