/*
 * XREFs of NetpGetPrivilege @ 0x1C001DB00
 * Callers:
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 */

__int64 __fastcall NetpGetPrivilege(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v8[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int8 v9[4]; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h]
  __int16 v14; // [rsp+4Ch] [rbp-Dh]
  _BYTE v15[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v8 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  sub_1C000AB60(v1, v8, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  *(_WORD *)v9 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    sub_1C000AB60(v1, v9, *(unsigned __int8 *)(v1 + 60) + 16, 2u);
  if ( (int)sub_1C0007FC0(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (__int64)&v12) >= 0
    && sub_1C000AEF0(v1, (__int64)&v12) )
  {
    *(_WORD *)(a1 + 16) = *(_WORD *)v8;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = *(_WORD *)v9;
    _InterlockedIncrement(&dword_1C003479C);
  }
  else
  {
    _InterlockedIncrement(&dword_1C00347A0);
    if ( (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
    {
      v10 = dword_1C00347A0;
      v17 = 4LL;
      v16 = &v10;
      v11 = dword_1C003479C;
      v18 = &v11;
      v19 = 4LL;
      sub_1C0017724(4LL, (unsigned __int8 *)dword_1C002BE0A, v5, v6, 4u, (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  return 0LL;
}
