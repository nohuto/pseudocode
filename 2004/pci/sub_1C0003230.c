/*
 * XREFs of sub_1C0003230 @ 0x1C0003230
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 * Callees:
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AA88 @ 0x1C000AA88 (sub_1C000AA88.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 */

__int64 __fastcall sub_1C0003230(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v5; // ax
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+34h] [rbp-35h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  int v14; // [rsp+50h] [rbp-19h]
  __int16 v15; // [rsp+54h] [rbp-15h]
  _BYTE v16[32]; // [rsp+60h] [rbp-9h] BYREF
  int *v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+8Ch] [rbp+23h]
  int *v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+9Ch] [rbp+33h]

  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v11 = 0LL;
  v12 = 0;
  sub_1C000AA88(a1, &v11);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_DWORD *)(a1 + 1424) & 0x1000400) != 0 )
  {
    v5 = *(_WORD *)(a1 + 1086) & 4;
    if ( v5 )
      HIWORD(v11) |= v5;
  }
  result = sub_1C0007FC0(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), &v13);
  if ( (int)result >= 0 && (result = sub_1C000AEF0(a1, &v13), (_BYTE)result) )
  {
    result = v12;
    *(_QWORD *)a2 = v11;
    *(_WORD *)(a2 + 8) = result;
    _InterlockedIncrement(&dword_1C0034830);
  }
  else
  {
    _InterlockedIncrement(&dword_1C0034834);
    if ( (unsigned int)dword_1C0034288 > 5 )
    {
      result = sub_1C00176F0();
      if ( (_BYTE)result )
      {
        v19 = 0;
        v9 = dword_1C0034834;
        v17 = &v9;
        v22 = 0;
        v10 = dword_1C0034830;
        v20 = &v10;
        v18 = 4;
        v21 = 4;
        return sub_1C0017724(v6, (int)&dword_1C002BD73, v7, v8, 4u, (PEVENT_DATA_DESCRIPTOR)v16);
      }
    }
  }
  return result;
}
