/*
 * XREFs of sub_1804451C0 @ 0x1804451C0
 * Callers:
 *     sub_18043FD94 @ 0x18043FD94 (sub_18043FD94.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801CAA1C @ 0x1801CAA1C (sub_1801CAA1C.c)
 */

__int64 __fastcall sub_1804451C0(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HANDLE Event; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1801CAA1C((IAgileReference **)(a1 + 72), (__int64)a2, &stru_1806054B8, a2);
  if ( v3 < 0 )
  {
    v4 = 972;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v3);
    return (unsigned int)v3;
  }
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_1800CEB40((void **)(a1 + 56), Event);
    v3 = 0;
  }
  else
  {
    v3 = sub_1801BA57C(v7, v6, v9, v10);
  }
  if ( v3 < 0 )
  {
    v4 = 973;
    goto LABEL_3;
  }
  return 0LL;
}
