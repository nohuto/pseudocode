/*
 * XREFs of ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1801A6C54
 * Callers:
 *     GetPathFromLinkFile @ 0x1801AC5B4 (GetPathFromLinkFile.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x1803343B0 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803E831C (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1801A7A34 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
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
