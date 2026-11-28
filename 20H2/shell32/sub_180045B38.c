/*
 * XREFs of sub_180045B38 @ 0x180045B38
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_1800449B4 @ 0x1800449B4 (sub_1800449B4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     sub_1800BB354 @ 0x1800BB354 (sub_1800BB354.c)
 *     sub_1801DBAA8 @ 0x1801DBAA8 (sub_1801DBAA8.c)
 */

__int64 __fastcall sub_180045B38(__int64 a1, _WORD *a2, int a3)
{
  PCWSTR *v6; // rsi
  int v7; // ebp
  PCWSTR v8; // rax
  WCHAR *v9; // rax
  const WCHAR *v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && *a2 )
  {
    v6 = (PCWSTR *)(a1 + 248);
    if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 )
    {
      v7 = sub_1801DBAA8(a2, a1 + 248);
      if ( v7 >= 0 )
        goto LABEL_5;
      v12 = 821LL;
    }
    else
    {
      v7 = sub_1800A96BC(a1 + 248);
      if ( v7 >= 0 )
      {
LABEL_5:
        if ( !*(_DWORD *)(a1 + 188) )
        {
          if ( UrlIsW(*v6, URLIS_URL) || (v8 = *v6, **v6 == 58) && v8[1] == 58 && v8[2] == 123 )
          {
            *(_DWORD *)(a1 + 196) = 1;
            *(_DWORD *)(a1 + 192) = 1;
          }
        }
        if ( a3 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( a2[v13] );
          v14 = sub_1800A96BC(a1 + 256);
          if ( v14 < 0 )
          {
            v15 = 842LL;
LABEL_26:
            sub_18006CA9C(
              retaddr,
              v15,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
              (unsigned int)v14);
            return (unsigned int)v14;
          }
        }
        goto LABEL_9;
      }
      v12 = 825LL;
    }
    sub_18006CA9C(
      retaddr,
      v12,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v16 = sub_1800A96BC(a1 + 248);
    v14 = v16;
    if ( v16 < 0 )
    {
      v15 = 848LL;
      goto LABEL_26;
    }
  }
LABEL_9:
  if ( *(_QWORD *)(a1 + 248) )
  {
    v9 = (WCHAR *)sub_1800449B4((const WCHAR **)(a1 + 248), &v18);
    v10 = v9;
    if ( v18 )
    {
      PathUnquoteSpacesW(v9);
      sub_1800BB354(v10);
    }
  }
  return 0LL;
}
