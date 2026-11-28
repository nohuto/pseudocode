/*
 * XREFs of sub_14007739C @ 0x14007739C
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

char __fastcall sub_14007739C(__int64 a1, int a2, _WORD *a3, _WORD *a4)
{
  _UNKNOWN **v4; // rax
  _WORD *v5; // rbx
  _WORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-28h]
  int v12; // [rsp+3Ch] [rbp-24h]
  _WORD *v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+4Ch] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+18h] BYREF

  v4 = &retaddr;
  v17 = a2;
  v5 = &unk_14008B080;
  v6 = &unk_14008B080;
  if ( a3 )
    v6 = a3;
  if ( a4 )
    v5 = a4;
  if ( RegHandle )
  {
    LOBYTE(v4) = EtwEventEnabled(RegHandle, &stru_1400911E8);
    if ( (_BYTE)v4 )
    {
      v10[1] = 4LL;
      v7 = -1LL;
      v10[0] = &v17;
      v8 = -1LL;
      v10[2] = v6;
      do
        ++v8;
      while ( v6[v8] );
      v12 = 0;
      v11 = 2 * v8 + 2;
      v13 = v5;
      do
        ++v7;
      while ( v5[v7] );
      v15 = 0;
      v14 = 2 * v7 + 2;
      LOBYTE(v4) = EtwEventWrite(RegHandle, &stru_1400911E8, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
