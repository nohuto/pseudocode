/*
 * XREFs of sub_180447A4C @ 0x180447A4C
 * Callers:
 *     sub_180442BD0 @ 0x180442BD0 (sub_180442BD0.c)
 *     sub_180449AD4 @ 0x180449AD4 (sub_180449AD4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023A530 @ 0x18023A530 (sub_18023A530.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 *     sub_180447E80 @ 0x180447E80 (sub_180447E80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180447A4C(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        const char *a5,
        LPWSTR *ppwsz)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v20; // eax
  unsigned int v21; // edi
  WCHAR *v22; // rbx
  int v23; // edx
  const WCHAR *FileNameW; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v29[264]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v30[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+508h] [rbp+408h]

  *ppwsz = 0LL;
  if ( LoadStringW(hInstance, 0x10E1u, Buffer, 32) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Buffer[v10] );
  }
  else
  {
    v10 = 3LL;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&a5[2 * v11] );
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + v10 + 5 + v11;
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(a4 + 2 * v14) );
  v15 = 260 - v14 - v13;
  v16 = -1LL;
  do
    ++v16;
  while ( a3[v16] );
  if ( v15 >= v16 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
  }
  sub_180062464(v30, 260LL, (__int64)a3, v15);
  sub_180056860((char *)v29, 260LL, a5, v30);
  if ( a4 )
    sub_18007B840(v29, 260LL, a4);
  v17 = sub_18023A530(a3, (int *)&v25);
  v18 = v17;
  if ( v17 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      3581,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v17);
    return v18;
  }
  LODWORD(v25) = v25 + 1;
  v26 = 0LL;
  sub_18001D3AC(&v26);
  if ( (int)sub_180447E80(a1, &v26) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v26 + 32LL))(
      v26,
      *(_QWORD *)(a1 + 240),
      (unsigned int)v25,
      &v25);
  pszPath[0] = 0LL;
  sub_180062D98((void **)pszPath, 0LL);
  v20 = sub_18023B548(a2, a3, v29, v25, (unsigned int *)&v25, (PWSTR *)pszPath);
  v21 = v20;
  v22 = (WCHAR *)pszPath[0];
  if ( v20 >= 0 )
  {
    if ( !pszPath[0] )
    {
      v21 = -2147024690;
      goto LABEL_34;
    }
    FileNameW = PathFindFileNameW(pszPath[0]);
    v20 = SHStrDupW(FileNameW, ppwsz);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( v26 && (_DWORD)v25 != 0x7FFFFFFF )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, (unsigned int)(v25 + 1));
      v21 = 0;
      goto LABEL_34;
    }
    v23 = 3600;
  }
  else
  {
    v23 = 3595;
  }
  sub_18006CA9C(
    (int)retaddr,
    v23,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    v20);
LABEL_34:
  if ( v22 )
    LocalFree(v22);
  sub_18001D3AC(&v26);
  return v21;
}
