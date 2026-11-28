/*
 * XREFs of McTemplateU0qzqzz_EventWriteTransfer @ 0x180195650
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x1801899D8 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x18018A054 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18018A41C (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qzqzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _BYTE v18[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v19; // [rsp+40h] [rbp-21h]
  __int64 v20; // [rsp+48h] [rbp-19h]
  const wchar_t *v21; // [rsp+50h] [rbp-11h]
  int v22; // [rsp+58h] [rbp-9h]
  int v23; // [rsp+5Ch] [rbp-5h]
  char *v24; // [rsp+60h] [rbp-1h]
  __int64 v25; // [rsp+68h] [rbp+7h]
  const wchar_t *v26; // [rsp+70h] [rbp+Fh]
  int v27; // [rsp+78h] [rbp+17h]
  int v28; // [rsp+7Ch] [rbp+1Bh]
  const wchar_t *v29; // [rsp+80h] [rbp+1Fh]
  int v30; // [rsp+88h] [rbp+27h]
  int v31; // [rsp+8Ch] [rbp+2Bh]
  int v32; // [rsp+C0h] [rbp+5Fh] BYREF

  v32 = a3;
  v20 = 4LL;
  v19 = &v32;
  v7 = -1LL;
  v9 = 10LL;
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
    v9 = (unsigned int)(2 * v7 + 2);
    v16 = a7 == 0LL;
  }
  if ( v16 )
    v15 = L"NULL";
  v30 = v9;
  v29 = v15;
  v31 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v9,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
