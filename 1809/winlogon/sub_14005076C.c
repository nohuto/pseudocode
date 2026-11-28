/*
 * XREFs of sub_14005076C @ 0x14005076C
 * Callers:
 *     sub_1400515F0 @ 0x1400515F0 (sub_1400515F0.c)
 *     sub_14005175C @ 0x14005175C (sub_14005175C.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140050F48 @ 0x140050F48 (sub_140050F48.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_1400528E4 @ 0x1400528E4 (sub_1400528E4.c)
 *     sub_1400529E4 @ 0x1400529E4 (sub_1400529E4.c)
 */

__int64 __fastcall sub_14005076C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  unsigned __int64 v15; // rsi
  LONG v16; // edi
  LONG v17; // ebp
  LONG v18; // r8d
  HANDLE Semaphore; // rax
  __int64 v20; // rcx
  WCHAR *v21; // rax
  __int64 v22; // rax
  WCHAR *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  char *v26; // rdx
  WCHAR v27; // r8
  WCHAR *v28; // rax
  HANDLE v29; // rax
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // ebx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    sub_1400528E4();
  sub_14002B870(Name, 260LL, a2);
  v6 = 260LL;
  v7 = Name;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 260 - v6;
  if ( v6 )
  {
    v9 = &Name[v8];
    v10 = 260 - v8;
    if ( v8 != 260 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"_p0" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
  }
  v15 = a4 >> 31;
  v16 = a4 & 0x7FFFFFFF;
  v17 = 1;
  v18 = 1;
  if ( v16 )
    v18 = v16;
  Semaphore = CreateSemaphoreExW(0LL, v16, v18, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    sub_1400529E4(a1, Semaphore);
  }
  else
  {
    v31 = sub_140050F48();
    v32 = v31;
    if ( v31 < 0 )
    {
      sub_14005231C(retaddr, 132LL, "wil", (unsigned int)v31);
      return v32;
    }
  }
  v20 = 260LL;
  v21 = Name;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  v22 = 260 - v20;
  if ( v20 )
  {
    v23 = &Name[v22];
    v24 = 260 - v22;
    if ( 260 != v22 )
    {
      v25 = 2147483646LL;
      v26 = (char *)((char *)L"h" - (char *)v23);
      do
      {
        if ( !v25 )
          break;
        v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
        if ( !v27 )
          break;
        *v23 = v27;
        --v25;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    v28 = v23 - 1;
    if ( v24 )
      v28 = v23;
    *v28 = 0;
  }
  if ( (_DWORD)v15 )
    v17 = v15;
  v29 = CreateSemaphoreExW(0LL, v15, v17, Name, 0, 0x1F0003u);
  if ( v29 )
  {
    sub_1400529E4(a1 + 8, v29);
  }
  else
  {
    v33 = sub_140050F48();
    v34 = v33;
    if ( v33 < 0 )
    {
      sub_14005231C(retaddr, 136LL, "wil", (unsigned int)v33);
      return v34;
    }
  }
  return 0LL;
}
