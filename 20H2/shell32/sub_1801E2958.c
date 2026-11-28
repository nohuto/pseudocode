/*
 * XREFs of sub_1801E2958 @ 0x1801E2958
 * Callers:
 *     sub_1801F072C @ 0x1801F072C (sub_1801F072C.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E2958(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, void **a5, const WCHAR **a6)
{
  __int64 v8; // rcx
  const WCHAR *v9; // rdx
  __int64 v10; // rax
  int v11; // r8d
  _BYTE *v12; // rdx
  int v13; // ecx
  _BYTE v15[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+6Ch] [rbp-1Ch]

  v8 = -1LL;
  v9 = *a6;
  if ( *a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &pszStart;
    v11 = 2;
  }
  v19 = v9;
  v20 = v11;
  v21 = 0;
  v12 = *a5;
  if ( *a5 )
  {
    do
      ++v8;
    while ( v12[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v12 = &unk_180603A08;
    v13 = 1;
  }
  v16 = v12;
  v17 = v13;
  v18 = 0;
  return sub_1800830C0(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v15);
}
