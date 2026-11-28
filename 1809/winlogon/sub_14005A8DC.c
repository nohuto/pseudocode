/*
 * XREFs of sub_14005A8DC @ 0x14005A8DC
 * Callers:
 *     sub_14005AA7C @ 0x14005AA7C (sub_14005AA7C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 */

int __fastcall sub_14005A8DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE v12[32]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  __int64 v22; // [rsp+A0h] [rbp+37h]

  v9 = sub_14005DA48(a1, sub_14005A8D0);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x800000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v10 + 24) & 0x800000000000LL;
    if ( v9 == *(_QWORD *)(v10 + 24) )
    {
      v21 = a5;
      v13 = a1;
      v14 = 1LL;
      v15 = a2;
      v16 = 1LL;
      v17 = a3;
      v18 = 1LL;
      v19 = a4;
      v20 = 1LL;
      v22 = 4LL;
      LODWORD(v9) = sub_140052FA0(v10, byte_14008F7EA, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return v9;
}
