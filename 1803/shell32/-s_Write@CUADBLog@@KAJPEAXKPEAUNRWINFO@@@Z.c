/*
 * XREFs of ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024700
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180024A98 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800261F0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804520F0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Write(const BYTE *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // rbp
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdi
  _WORD *v10; // r10
  WCHAR *v11; // r9
  int v12; // r8d
  unsigned __int16 v13; // ax
  int v14; // ecx
  int v15; // ecx
  void *v17; // rcx
  WCHAR ValueName[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v7 = 0LL;
  v8 = (__int64)(*a3 + 44);
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal(a3[1], -1, (LPCWCH)(v8 + 16), -1, 0) == 2 )
      v7 = v8;
    v8 += 552LL;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    v17 = *(void **)(v7 + 8);
    if ( v17 )
    {
      LocalFree(v17);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)v7 = 0;
      *(_WORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 536) = 0LL;
    }
  }
  v10 = a3[1];
  v11 = ValueName;
  v12 = 2083;
  ValueName[2083] = 0;
  v13 = -1;
  do
  {
    --v12;
    if ( !v13 )
      break;
    v13 = *v10++;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      v15 = (v13 - 84) % 26;
      if ( v15 < 0 )
        LOWORD(v15) = v15 + 26;
      v13 = v15 + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      v14 = (v13 - 52) % 26;
      if ( v14 < 0 )
        LOWORD(v14) = v14 + 26;
      v13 = v14 + 65;
    }
    *v11++ = v13;
  }
  while ( v12 );
  if ( RegSetValueExW(*((HKEY *)v3 + 151), ValueName, 0, 3u, a1, a2) )
    return 2147500037LL;
  else
    return 0LL;
}
