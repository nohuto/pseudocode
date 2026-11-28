/*
 * XREFs of ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180151928
 * Callers:
 *     ?resize@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX_K@Z @ 0x180151668 (-resize@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$al.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180156DE0 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180151B40 (-_Reallocate@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 */

unsigned __int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v4 = a1[2];
  v5 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( (v4 - v5) / 24 < a2 )
  {
    v7 = (v5 - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - v7 < a2 )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
    v8 = v7 + a2;
    v9 = (unsigned __int128)((v4 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v10 = 0LL;
    v11 = ((unsigned __int64)v9 >> 63) + (v9 >> 2);
    if ( 0xAAAAAAAAAAAAAAALL - (v11 >> 1) >= v11 )
      v10 = v11 + (v11 >> 1);
    if ( v10 >= v8 )
      v8 = v10;
    return std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reallocate(
             a1,
             v8);
  }
  return result;
}
