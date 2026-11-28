/*
 * XREFs of sub_1801D88AC @ 0x1801D88AC
 * Callers:
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D18F8 @ 0x1801D18F8 (sub_1801D18F8.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 */

__int64 __fastcall sub_1801D88AC(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r14
  unsigned int v8; // esi
  bool v9; // cf
  int v11; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-1Ch] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v14[4]; // [rsp+2Ch] [rbp-14h] BYREF

  *a3 = 12584;
  v4 = a1 + 132;
  *a4 = 12585;
  v8 = -2147020578;
  if ( (int)sub_1801D196C(a1 + 132, L"Set", v14, 4u) >= 0 && (int)sub_1801D18F8(v4, &v12, &v11) >= 0 )
  {
    v8 = -2147020581;
    if ( !v12 )
    {
      v13 = 0;
      sub_1801D196C(v4, L"Imapi Media State", &v13, 4u);
      if ( (v13 & 8) != 0 )
      {
        v11 = 0;
        sub_1801D196C(v4, L"Blank Disc", &v11, 4u);
        if ( !v11 )
        {
          v12 = 1;
          sub_1801D196C(v4, L"IsImapiEraseSupported", &v12, 4u);
          v9 = v12 != 0;
          *a3 = 12598;
          *a4 = v9 ? 12599 : 12561;
          return v8;
        }
        *(_DWORD *)(a1 + 716) = 1;
        return 0;
      }
      if ( (v13 & 0x4000) != 0 )
      {
        *a3 = 12601;
LABEL_16:
        *a4 = 12585;
        return v8;
      }
      if ( (v13 & 0x2000) != 0 )
      {
        *a3 = 12587;
        goto LABEL_16;
      }
      if ( v11 )
        return 0;
    }
    *a3 = 12582;
    goto LABEL_16;
  }
  return v8;
}
