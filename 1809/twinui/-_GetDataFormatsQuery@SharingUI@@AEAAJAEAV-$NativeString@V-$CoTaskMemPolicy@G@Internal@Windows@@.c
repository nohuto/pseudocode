/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18038EE3C
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18038D93C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetDataFormatsQuery(__int64 a1, unsigned __int16 **a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD **)(a1 + 440);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 448) & 0x1FFFFFFFFFFFFFFFLL;
  if ( v2 > &v2[*(_QWORD *)(a1 + 448)] )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             a2,
             (size_t *)L"%s%s,",
             L"shareTargetDataFormat-",
             *v2);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          (const char *)(unsigned int)v6);
      ++v2;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return 0LL;
}
