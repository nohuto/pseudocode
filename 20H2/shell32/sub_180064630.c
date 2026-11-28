/*
 * XREFs of sub_180064630 @ 0x180064630
 * Callers:
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 * Callees:
 *     sub_180064720 @ 0x180064720 (sub_180064720.c)
 *     sub_18006479C @ 0x18006479C (sub_18006479C.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180064630(__int64 a1, _QWORD *a2, int *a3, char a4, char a5)
{
  int v5; // ebx
  unsigned int v6; // edi
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // r9d
  unsigned int v16; // ebx
  _DWORD *v17; // rcx
  unsigned int v18; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v19[32]; // [rsp+38h] [rbp-C0h] BYREF
  int *v20; // [rsp+58h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+64h] [rbp-94h]
  _BYTE v23[80]; // [rsp+70h] [rbp-88h] BYREF

  v5 = *a3;
  v6 = 0;
  if ( *a3 > 0 )
  {
    while ( 1 )
    {
      v11 = *a2 ? *(unsigned int *)*a2 : 0LL;
      if ( (int)v11 >= 11 )
        break;
      v12 = sub_1800A0920(a3, v6);
      api_ms_win_shlwapi_ie_l1_1_0_24(v12, v23, 39LL);
      if ( !a1 || (int)sub_180064720(a1, v12) < 0 )
      {
        LOBYTE(v14) = a5;
        LOBYTE(v13) = a4;
        sub_18006479C((_DWORD)a2, (_DWORD)a3, v13, v14, v6, v12);
      }
      v5 = *a3;
      if ( (int)++v6 >= *a3 )
        return 0LL;
    }
    v16 = v5 - v6;
    v17 = *(_DWORD **)(sub_180085DC8(v11, sub_18010E400) + 8);
    if ( *v17 > 5u )
    {
      v22 = 0;
      v20 = (int *)&v18;
      v18 = v16;
      v21 = 4;
      sub_1800830C0((int)v17, (int)&dword_1806183AC, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return 0LL;
}
