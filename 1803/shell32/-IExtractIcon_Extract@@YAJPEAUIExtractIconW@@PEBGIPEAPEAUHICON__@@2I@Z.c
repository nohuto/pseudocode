/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801BD33C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801F788C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5)
{
  HICON *p_hIcon; // rsi
  unsigned int v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  hIcon = 0LL;
  p_hIcon = &hIcon;
  if ( a5 )
    p_hIcon = a5;
  v7 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *))a1->lpVtbl[2].GetIconLocation)(a1, a2);
  if ( !v7 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v7;
}
