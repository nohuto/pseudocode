/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x1801EC8C4
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801EC5D0 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x180054714 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A1168 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY hkey,
        _OWORD *a2,
        __m128i *a3,
        __int64 a4,
        _QWORD *a5,
        DWORD *a6)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  int ValueW; // ebx
  unsigned int v13; // eax
  DWORD pcbData; // [rsp+40h] [rbp-A8h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-A4h] BYREF
  PVOID pvData[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v18; // [rsp+60h] [rbp-88h]
  LPCWSTR lpSubKey[4]; // [rsp+70h] [rbp-78h] BYREF
  char *v20[4]; // [rsp+90h] [rbp-58h] BYREF

  pcbData = 256;
  *(_OWORD *)pvData = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__m128i *)pvData, (__int64)a3, a4);
  *(_OWORD *)pvData = 0LL;
  v18 = 0LL;
  v8 = 0;
  do
  {
    std::vector<enum gsl::byte>::resize((__int64 *)pvData, pcbData);
    v9 = (const WCHAR *)std::wstring::wstring(v20, a3);
    v10 = v9;
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v9;
    v11 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v11 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v11, v10, 0xFFFFu, pdwType, pvData[0], &pcbData);
    std::wstring::_Tidy_deallocate(v20);
    if ( ValueW != 234 )
      break;
    v13 = v8++;
  }
  while ( v13 < 3 );
  if ( ValueW )
  {
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    std::vector<unsigned char>::_Tidy((__int64)pvData);
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    return (unsigned int)ValueW;
  }
  else
  {
    std::vector<enum gsl::byte>::resize((__int64 *)pvData, pcbData);
    *a6 = pdwType[0];
    std::vector<enum gsl::byte>::operator=(a5, pvData);
    std::vector<unsigned char>::_Tidy((__int64)pvData);
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    return 0LL;
  }
}
