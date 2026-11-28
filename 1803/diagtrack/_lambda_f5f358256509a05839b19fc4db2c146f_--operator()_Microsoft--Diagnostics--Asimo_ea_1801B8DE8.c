/*
 * XREFs of _lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1801B8DE8
 * Callers:
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA434 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E65C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=4
const WCHAR **__fastcall lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
        __int64 a1,
        int a2)
{
  const WCHAR **v4; // rbx
  HKEY v5; // rcx
  char **v6; // rax
  __int64 v7; // rax
  unsigned int Dword; // esi
  const unsigned __int16 *v9; // rdi
  const unsigned __int16 *v10; // rdx
  unsigned __int64 v11; // r8
  _QWORD *v12; // rcx
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  const WCHAR **result; // rax
  unsigned int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int128 v22[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v23[6]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v24[4]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v25[32]; // [rsp+100h] [rbp-8h] BYREF
  char *Src[4]; // [rsp+120h] [rbp+18h] BYREF

  v21 = -2LL;
  *(_QWORD *)&v20 = L"HRESULT";
  *((_QWORD *)&v20 + 1) = 7LL;
  v4 = (const WCHAR **)off_1801FE700;
  do
  {
    v17[0] = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v23);
    std::wstring::wstring((char *)v24, *v4);
    v5 = (HKEY)*(v4 - 1);
    if ( v5 == HKEY_USERS )
    {
      v6 = std::operator+<unsigned short>(Src, *(_QWORD **)a1, L"\\");
      v7 = std::operator+<unsigned short>((__int64)v25, (const void **)v6, v24);
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
        v7 = *(_QWORD *)v7;
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)*(v4 - 1), (const WCHAR *)v7, v4[1], v17);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v9 = L"HKCU_";
    }
    else
    {
      v9 = L"HKLM_";
      Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(v5, *v4, v4[1], v17);
    }
    v17[1] = Dword;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v23, v9, 5uLL);
    v10 = (const unsigned __int16 *)*(v4 - 2);
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v23, v10, v11);
    v12 = v23;
    if ( v23[3] >= 8uLL )
      v12 = (_QWORD *)v23[0];
    v18[0] = v12;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)v12 + v13) );
    v18[1] = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(*(_QWORD *)(a1 + 8), v22, a2, (__int64)v18, 0);
    v14 = v4[1];
    *(_QWORD *)&v19 = v14;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    *((_QWORD *)&v19 + 1) = v15;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(*(_QWORD *)(a1 + 8), v22, &v19, (__int64)v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      *(_QWORD *)(a1 + 8),
      (__int64)v22,
      &v20,
      (__int64)&v17[1]);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v4 += 4;
    result = v4 - 2;
  }
  while ( v4 - 2 != (const WCHAR **)&CryptBinaryToStringW );
  return result;
}
