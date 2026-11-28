/*
 * XREFs of ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800B6D18
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800B6C08 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x180054ACC (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800B6E94 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

HLOCAL *__fastcall CachedShellState::Create(int *a1)
{
  HLOCAL *v2; // rax
  HLOCAL *v3; // rbx
  int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rsi
  LSTATUS v7; // eax
  DWORD v8; // ecx
  SIZE_T v9; // rdx
  HLOCAL pvData; // rax
  HLOCAL v11; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HLOCAL *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return 0LL;
  v4 = 0;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v8 = pcbData;
    v9 = 36LL;
    if ( v7 )
      v8 = 0;
    pcbData = v8;
    if ( v8 > 0x24 )
      v9 = v8;
    pvData = LocalAlloc(0x40u, v9);
    v3[1] = pvData;
    if ( pvData && !SHQueryValueExW(v6, L"ShellState", 0LL, 0LL, pvData, &pcbData) && *(_DWORD *)v3[1] == pcbData )
      v4 = 1;
    RegCloseKey(v6);
  }
  v11 = v3[1];
  if ( !v11 )
  {
    CachedShellState::Destroy(v3);
    return 0LL;
  }
  if ( !v4 )
    memset_0(v11, 0, 0x24uLL);
  *a1 = CachedShellState::_UpdateSettings((CachedShellState *)v3);
  return v3;
}
