/*
 * XREFs of ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1801EFDF8
 * Callers:
 *     GetPathFromLinkFile @ 0x1801F5AAC (GetPathFromLinkFile.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180397120 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180457830 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1801F0A20 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCoCreateInstanceAndLoadFromFile(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Instance; // ebx
  unsigned int v7; // r8d
  struct IUnknown *v9; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v9);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(v9, a2, v7, &GUID_000214f9_0000_0000_c000_000000000046, a5);
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
