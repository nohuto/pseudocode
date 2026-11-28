/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801B0350
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, _QWORD *a2, __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char v8; // si
  unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  __int64 *v11; // r11
  unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1288);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 1288));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 72) )
    goto LABEL_20;
  v8 = 1;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\EventTranscriptKey",
              (const WCHAR *)L"LastCommittedPrivacyNamespaceETag",
              (_OWORD *)(a1 + 1368)) < 0 )
    std::wstring::assign((char *)(a1 + 1400), L"0", 1uLL);
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsicmp(a2, L"utc.privacy") )
    goto LABEL_20;
  v9 = (unsigned __int16 *)(a1 + 1400);
  if ( *(_QWORD *)(a1 + 1424) >= 8uLL )
    v9 = *(unsigned __int16 **)(a1 + 1400);
  v10 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v10 = *a3;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v10, a3[2], v9, *(_QWORD *)(a1 + 1416)) )
    goto LABEL_19;
  v12 = (unsigned __int16 *)(a1 + 1368);
  if ( *(_QWORD *)(a1 + 1392) >= 8uLL )
    v12 = *(unsigned __int16 **)(a1 + 1368);
  v13 = (__int64)v11;
  if ( (unsigned __int64)v11[3] >= 8 )
    v13 = *v11;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v13, v11[2], v12, *(_QWORD *)(a1 + 1384)) )
LABEL_20:
    v8 = 0;
  else
LABEL_19:
    std::wstring::operator=((char *)v11, (unsigned __int64 *)a3);
  v14 = _Mtx_unlock(v6);
  if ( v14 )
    std::_Throw_C_error(v14);
  return v8;
}
