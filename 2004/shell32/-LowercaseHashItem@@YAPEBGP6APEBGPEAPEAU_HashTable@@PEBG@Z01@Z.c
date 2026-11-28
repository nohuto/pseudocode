/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18004EB64
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x18009C330 (SHELL32_LookupFrontIconIndex.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800A7990 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800AC2D4 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *a1)(struct _HashTable **, WCHAR *),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v9 = (WCHAR *)L"shell32.dll";
    return (const unsigned __int16 *)a1(a2, v9);
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
  {
    v9 = DestStr;
    return (const unsigned __int16 *)a1(a2, v9);
  }
  return (const unsigned __int16 *)v7;
}
