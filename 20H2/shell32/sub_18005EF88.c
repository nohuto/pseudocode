/*
 * XREFs of sub_18005EF88 @ 0x18005EF88
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800BC7C4 @ 0x1800BC7C4 (sub_1800BC7C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801264FC @ 0x1801264FC (sub_1801264FC.c)
 */

__int64 __fastcall sub_18005EF88(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // edi
  __int64 v5; // rcx
  HKEY v6; // rbx
  int ValueW; // eax
  bool v8; // sf
  __int64 v9; // rcx
  HKEY v10; // rbx
  int v11; // eax
  bool v12; // sf
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-41h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = 0;
  sub_1801264FC(&dword_1806DB898, a2);
  if ( !*(_QWORD *)(sub_1800A0920(*(_QWORD *)(a1 + 128), v2) + 8) )
    return 1;
  v5 = *(_QWORD *)(a1 + 128);
  pclsid = stru_180602260;
  if ( *(_QWORD *)(sub_1800A0920(v5, v2) + 8) )
  {
    v6 = *(HKEY *)(sub_1800A0920(*(_QWORD *)(a1 + 128), v2) + 8);
    memset(sz, 0, 0x4EuLL);
    pcbData = 78;
    ValueW = RegGetValueW(v6, 0LL, L"CommandStateHandler", 2u, 0LL, sz, &pcbData);
    v8 = ValueW < 0;
    if ( ValueW )
    {
      sz[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v8 = ValueW < 0;
      }
    }
    if ( !v8 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        goto LABEL_8;
      ValueW = 0;
    }
    if ( ValueW >= 0 )
      goto LABEL_20;
  }
LABEL_8:
  v9 = *(_QWORD *)(a1 + 128);
  pclsid = stru_180602260;
  if ( *(_QWORD *)(sub_1800A0920(v9, v2) + 8) )
  {
    v10 = *(HKEY *)(sub_1800A0920(*(_QWORD *)(a1 + 128), v2) + 8);
    memset(sz, 0, 0x4EuLL);
    pcbData = 78;
    v11 = RegGetValueW(v10, 0LL, L"ExplorerCommandHandler", 2u, 0LL, sz, &pcbData);
    v12 = v11 < 0;
    if ( v11 )
    {
      sz[0] = 0;
      if ( v11 > 0 )
      {
        v11 = (unsigned __int16)v11 | 0x80070000;
        v12 = v11 < 0;
      }
    }
    if ( !v12 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        return v4;
      v11 = 0;
    }
    if ( v11 >= 0 )
LABEL_20:
      LOBYTE(v4) = (unsigned int)sub_1800BC7C4(a1, v2, L"CommandStateSync") == 0;
  }
  return v4;
}
