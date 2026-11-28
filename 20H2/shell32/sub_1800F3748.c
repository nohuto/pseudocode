/*
 * XREFs of sub_1800F3748 @ 0x1800F3748
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_18035DFA0 @ 0x18035DFA0 (sub_18035DFA0.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18007C268 @ 0x18007C268 (sub_18007C268.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F3748(__int64 a1, IUnknown *a2, IUnknown *a3, __int64 a4, unsigned int a5)
{
  int v8; // edi
  WCHAR *v9; // rcx
  int v10; // eax
  LPWSTR v11; // rcx
  LPWSTR pszIconFile; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, a3);
  sub_18007C268(a2, a4);
  v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))a2->lpVtbl[2].QueryInterface)(a2, a1);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))a2->lpVtbl[3].QueryInterface)(a2, a1 + 16);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64))a2->lpVtbl[2].AddRef)(a2, a4, a5, a1 + 20);
      if ( v8 >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, __int64, __int64))a2->lpVtbl[1].QueryInterface)(a2, a4, a1 + 24) >= 0 )
        {
          v9 = *(WCHAR **)(a1 + 24);
          if ( v9 )
            SHStripMneumonicW(v9);
        }
        ((void (__fastcall *)(IUnknown *, __int64, __int64))a2->lpVtbl[1].Release)(a2, a4, a1 + 32);
        *(_DWORD *)(a1 + 40) = -1;
        pszIconFile = 0LL;
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPWSTR *))a2->lpVtbl[1].AddRef)(a2, a4, &pszIconFile) )
        {
          v10 = PathParseIconLocationW(pszIconFile);
          *(_DWORD *)(a1 + 40) = Shell_GetCachedImageIndexW(
                                   pszIconFile,
                                   v10,
                                   (*(_DWORD *)(a1 + 16) & 0x10) != 0 ? 512 : 1024);
        }
        v11 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v11);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v8;
}
