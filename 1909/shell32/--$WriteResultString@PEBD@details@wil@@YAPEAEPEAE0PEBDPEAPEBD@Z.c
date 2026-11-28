/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180104F20
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180104CE0 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801994E0 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char *__fastcall wil::details::WriteResultString<char const *>(char *a1, __int64 a2, char *a3, _QWORD *a4)
{
  char *v4; // rax
  __int64 v7; // rdi
  rsize_t v8; // rdx
  unsigned __int64 v9; // rdi
  rsize_t v10; // rbx
  char *v11; // rax
  char v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = &v13;
  v13 = 0;
  if ( a3 )
    v4 = a3;
  v7 = -1LL;
  do
    ++v7;
  while ( v4[v7] );
  v8 = a2 - (_QWORD)a1;
  v9 = v7 + 1;
  v10 = v9;
  if ( v9 >= v8 )
    v10 = v8;
  memcpy_s(a1, v8, v4, v10);
  if ( a4 )
  {
    v11 = a1;
    if ( v10 <= 1 )
      v11 = 0LL;
    *a4 = v11;
  }
  if ( v10 < v9 && v10 )
    a1[v10 - 1] = 0;
  return &a1[v10];
}
