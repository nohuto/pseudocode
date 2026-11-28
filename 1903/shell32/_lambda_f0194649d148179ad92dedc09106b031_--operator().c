/*
 * XREFs of _lambda_f0194649d148179ad92dedc09106b031_::operator() @ 0x1801135D0
 * Callers:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D12FC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 * Callees:
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18002EB74 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7C34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x1801C4C94 (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ.c)
 */

__int64 __fastcall lambda_f0194649d148179ad92dedc09106b031_::operator()(HMENU **a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  UINT v6; // ebx
  unsigned __int16 v8; // [rsp+30h] [rbp-38h] BYREF
  const unsigned __int16 *v9; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR lpNewItem[3]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  memset(lpNewItem, 0, sizeof(lpNewItem));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA20u, a3, &v9, &v8)
    && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)lpNewItem,
               (__int64)v9,
               v8),
        v5 >= 0) )
  {
    v6 = ShouldUseFriendlyDates() != 0 ? 8 : 0;
    AppendMenuW(**a1, 0x800u, 0LL, 0LL);
    AppendMenuW(**a1, v6, 0x7036uLL, lpNewItem[0]);
    FolderOptionsTelemetry::FriendlyDateOptionShown();
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4E,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v5);
    v3 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpNewItem);
  return v3;
}
