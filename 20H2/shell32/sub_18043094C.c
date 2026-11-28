/*
 * XREFs of sub_18043094C @ 0x18043094C
 * Callers:
 *     sub_180431C18 @ 0x180431C18 (sub_180431C18.c)
 *     sub_180431F18 @ 0x180431F18 (sub_180431F18.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805117A4 @ 0x1805117A4 (sub_1805117A4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043094C(__int64 a1, __int64 a2, const WCHAR *a3, LPVOID *a4)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  _WORD *v10; // rbx
  __int64 v11; // rdi
  void *v12; // rcx
  void *v13; // rdi
  void *v14; // rcx
  void *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v6 = sub_1805117A4(a2, a2, &pv);
  if ( v6 < 0 )
    goto LABEL_13;
  if ( a3 )
  {
    v19 = 0LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    v9 = v8 + v7 + 1;
    v6 = sub_180062A10(v8, (__int64)pv, a3, v9, v17, (char **)&v19);
    v10 = v19;
    if ( v6 >= 0 )
    {
      v11 = v9 + 1;
      v6 = sub_18007B840(v19, v11, (__int64)"\n");
      if ( v6 >= 0 )
      {
        v6 = sub_18007B840(v10, (unsigned int)v11, (__int64)pv);
        if ( v6 >= 0 )
        {
          v12 = pv;
          pv = 0LL;
          CoTaskMemFree(v12);
          v13 = v10;
          v10 = 0LL;
          v19 = 0LL;
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
          pv = v13;
        }
      }
    }
    CoTaskMemFree(v10);
  }
  if ( v6 < 0 )
  {
LABEL_13:
    v15 = pv;
  }
  else
  {
    v15 = 0LL;
    *a4 = pv;
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)v6;
}
