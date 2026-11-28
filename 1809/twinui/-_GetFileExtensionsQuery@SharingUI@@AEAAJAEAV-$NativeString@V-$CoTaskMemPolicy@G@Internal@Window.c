/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18038F120
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18038D93C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetFileExtensionsQuery(__int64 a1, unsigned __int16 **a2)
{
  LPCWCH *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  LPCWCH v6; // rbp
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(LPCWCH **)(a1 + 472);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 480) & 0x1FFFFFFFFFFFFFFFLL;
  if ( v2 > &v2[*(_QWORD *)(a1 + 480)] )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v6 = *v2;
      if ( CompareStringOrdinal(*v2, -1, L"*", -1, 0) != 2 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               a2,
               (size_t *)L"%s%s,",
               L"shareTargetFileType-",
               v6);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A1,
            (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            (const char *)(unsigned int)v7);
      }
      ++v2;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return 0LL;
}
