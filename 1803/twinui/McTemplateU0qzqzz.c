/*
 * XREFs of McTemplateU0qzqzz @ 0x180143348
 * Callers:
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801381B8 (_lambda_1dd5c296f5582beb287b1a24c28619c4_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x180139044 (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x18013946C (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _BYTE v18[16]; // [rsp+20h] [rbp-31h] BYREF
  int *v19; // [rsp+30h] [rbp-21h]
  __int64 v20; // [rsp+38h] [rbp-19h]
  const wchar_t *v21; // [rsp+40h] [rbp-11h]
  int v22; // [rsp+48h] [rbp-9h]
  int v23; // [rsp+4Ch] [rbp-5h]
  char *v24; // [rsp+50h] [rbp-1h]
  __int64 v25; // [rsp+58h] [rbp+7h]
  const wchar_t *v26; // [rsp+60h] [rbp+Fh]
  int v27; // [rsp+68h] [rbp+17h]
  int v28; // [rsp+6Ch] [rbp+1Bh]
  const wchar_t *v29; // [rsp+70h] [rbp+1Fh]
  int v30; // [rsp+78h] [rbp+27h]
  int v31; // [rsp+7Ch] [rbp+2Bh]
  int v32; // [rsp+B0h] [rbp+5Fh] BYREF

  v32 = a3;
  v20 = 4LL;
  v19 = &v32;
  v7 = -1LL;
  v9 = 10;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v22 = v11;
  v24 = &a5;
  v12 = a6;
  if ( !a4 )
    a4 = L"NULL";
  v23 = 0;
  v21 = a4;
  v25 = 4LL;
  if ( a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a6[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v27 = v14;
  v28 = 0;
  if ( !a6 )
    v12 = L"NULL";
  v26 = v12;
  v15 = a7;
  v16 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v9 = 2 * v7 + 2;
    v16 = a7 == 0LL;
  }
  if ( v16 )
    v15 = L"NULL";
  v30 = v9;
  v29 = v15;
  v31 = 0;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 6u, (_EVENT_DATA_DESCRIPTOR *)v18);
}
