/*
 * XREFs of sub_1801B9AC0 @ 0x1801B9AC0
 * Callers:
 *     sub_1801BA6F8 @ 0x1801BA6F8 (sub_1801BA6F8.c)
 *     sub_1801C3BC0 @ 0x1801C3BC0 (sub_1801C3BC0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801BBB74 @ 0x1801BBB74 (sub_1801BBB74.c)
 */

__int64 __fastcall sub_1801B9AC0(void **a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  WCHAR *v6; // rax
  __int64 v7; // rcx
  LONG v8; // edi
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  WCHAR v14; // r9
  WCHAR *v15; // rax
  LONG v16; // r8d
  unsigned __int64 v17; // rbp
  LONG v18; // esi
  HANDLE Semaphore; // rax
  int v20; // esi
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  WCHAR *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdx
  char *v28; // rax
  WCHAR v29; // r8
  WCHAR *v30; // rax
  HANDLE v31; // rax
  int v32; // ebx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    sub_1801BBB74();
  sub_180055790(Name, 260LL, a2);
  v6 = Name;
  v7 = 260LL;
  v8 = 1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v7;
  }
  while ( v7 );
  if ( v7 )
    v9 = 260 - v7;
  else
    v9 = 0LL;
  if ( v7 )
  {
    v10 = &Name[v9];
    v11 = 260 - v9;
    if ( v9 != 260 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"_p0" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    if ( v11 )
      v15 = v10;
    *v15 = 0;
  }
  v16 = 1;
  v17 = a4 >> 31;
  v18 = a4 & 0x7FFFFFFF;
  if ( v18 )
    v16 = v18;
  Semaphore = CreateSemaphoreExW(0LL, v18, v16, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    sub_1800CEB40(a1, Semaphore);
    v20 = 0;
  }
  else
  {
    v20 = sub_1801BA57C();
  }
  if ( v20 >= 0 )
  {
    v22 = 260LL;
    v23 = Name;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v22;
    }
    while ( v22 );
    if ( v22 )
      v24 = 260 - v22;
    else
      v24 = 0LL;
    if ( v22 )
    {
      v25 = &Name[v24];
      v26 = 260 - v24;
      if ( 260 != v24 )
      {
        v27 = 2147483646LL;
        v28 = (char *)((char *)L"h" - (char *)v25);
        do
        {
          if ( !v27 )
            break;
          v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v25 = v29;
          --v27;
          ++v25;
          --v26;
        }
        while ( v26 );
      }
      v30 = v25 - 1;
      if ( v26 )
        v30 = v25;
      *v30 = 0;
    }
    if ( (_DWORD)v17 )
      v8 = v17;
    v31 = CreateSemaphoreExW(0LL, v17, v8, Name, 0, 0x1F0003u);
    if ( v31 )
    {
      sub_1800CEB40(a1 + 1, v31);
      v32 = 0;
    }
    else
    {
      v32 = sub_1801BA57C();
    }
    if ( v32 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 137, (int)"wil", v32);
      return (unsigned int)v32;
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 133, (int)"wil", v20);
    return (unsigned int)v20;
  }
}
