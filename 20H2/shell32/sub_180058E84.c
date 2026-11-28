/*
 * XREFs of sub_180058E84 @ 0x180058E84
 * Callers:
 *     sub_1800CE674 @ 0x1800CE674 (sub_1800CE674.c)
 * Callees:
 *     sub_1800590F0 @ 0x1800590F0 (sub_1800590F0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B2A78 @ 0x1800B2A78 (sub_1800B2A78.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180058E84(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  __int64 v6; // rcx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  __int64 v14; // r8
  char *v15; // rax
  WCHAR v16; // r9
  WCHAR *v17; // rax
  HANDLE v18; // rax
  HANDLE v19; // rdi
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  WCHAR *v26; // rdx
  __int64 v27; // rcx
  char *v28; // r8
  WCHAR v29; // ax
  WCHAR *v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rbx
  int v33; // eax
  _QWORD v35[3]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+280h] [rbp+178h]

  *a3 = 0LL;
  v4 = 260LL;
  v5 = Name;
  v6 = a1 - (_QWORD)Name;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v7 = *(WCHAR *)((char *)v5 + v6);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = v5 - 1;
  if ( v4 )
    v8 = v5;
  *v8 = 0;
  v9 = 260LL;
  v10 = Name;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  if ( v9 )
    v11 = 260 - v9;
  else
    v11 = 0LL;
  if ( v9 )
  {
    v12 = 260 - v11;
    v13 = &Name[v11];
    if ( v11 != 260 )
    {
      v14 = 2147483646LL;
      v15 = (char *)((char *)L"_p0" - (char *)v13);
      do
      {
        if ( !v14 )
          break;
        v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v13++ = v16;
        --v14;
        --v12;
      }
      while ( v12 );
    }
    v17 = v13 - 1;
    if ( v12 )
      v17 = v13;
    *v17 = 0;
  }
  v18 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v19 = v18;
  v35[1] = v18;
  if ( v18 )
  {
    v20 = sub_1800590F0(v18);
    v21 = v20;
    if ( v20 < 0 )
    {
      sub_18006CA9C(retaddr, 207LL, "wil", (unsigned int)v20);
    }
    else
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
        v25 = 260 - v24;
        v26 = &Name[v24];
        if ( 260 != v24 )
        {
          v27 = 2147483646LL;
          v28 = (char *)((char *)L"h" - (char *)v26);
          do
          {
            if ( !v27 )
              break;
            v29 = *(WCHAR *)((char *)v26 + (_QWORD)v28);
            if ( !v29 )
              break;
            *v26++ = v29;
            --v27;
            --v25;
          }
          while ( v25 );
        }
        v30 = v26 - 1;
        if ( v25 )
          v30 = v26;
        *v30 = 0;
      }
      v31 = OpenSemaphoreW(0x1F0003u, 0, Name);
      v32 = v31;
      v35[0] = v31;
      if ( v31 )
      {
        v33 = sub_1800590F0(v31);
        v21 = v33;
        if ( v33 >= 0 )
        {
          sub_1800B2A78(v32);
          *a3 = 0LL;
LABEL_40:
          v21 = 0;
          goto LABEL_41;
        }
        sub_18006CA9C(retaddr, 215LL, "wil", (unsigned int)v33);
      }
      else
      {
        v21 = sub_1801BB418(retaddr, 213LL, "wil");
      }
      sub_1800CEB20(v35);
    }
  }
  else
  {
    if ( GetLastError() == 2 )
      goto LABEL_40;
    v21 = sub_1801BB418(retaddr, 201LL, "wil");
  }
LABEL_41:
  if ( v19 )
    sub_1800B2A78(v19);
  return v21;
}
