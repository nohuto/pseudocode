/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18025AF4C
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Microsoft::WRL::ComPtr_IAudioSessionManager2__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Microsoft::WRL::ComPtr_IAudioSessionManager2_______::operator[]_::_1_::dtor$1 @ 0x18025B478 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_18025B478.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::pair<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::~pair<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>(
        std::pair<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2> > *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->second);
  std::wstring::_Tidy(&this->first, 1, 0LL);
}
