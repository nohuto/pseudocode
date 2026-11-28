/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18011D75C
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18011F8F0 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180127A60 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x180045CF4 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, __int64 **a2)
{
  unsigned __int16 *v4; // rdi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _BYTE v11[32]; // [rsp+28h] [rbp-40h] BYREF

  v4 = (unsigned __int16 *)&qword_1802D6F00;
  if ( dword_1802D92B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 12LL) )
  {
    Init_thread_header(&dword_1802D92B0);
    if ( dword_1802D92B0 == -1 )
    {
      std::wstring::wstring((char *)&qword_1802D6F00, L"COUNT(");
      atexit(Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_2_::_dynamic_atexit_destructor_for__k_countPrefix__);
      Init_thread_footer(&dword_1802D92B0);
    }
  }
  *a1 = 0;
  v5 = *a2;
  v6 = (*a2)[2];
  if ( (unsigned __int64)qword_1802D6F18 >= 8 )
    v4 = (unsigned __int16 *)qword_1802D6F00;
  v7 = qword_1802D6F10;
  if ( v6 < qword_1802D6F10 )
    v7 = (*a2)[2];
  v8 = (__int64)*a2;
  if ( (unsigned __int64)v5[3] >= 8 )
    v8 = *v5;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>(v8, v7, v4, qword_1802D6F10) )
  {
    if ( (unsigned __int64)v5[3] >= 8 )
      v5 = (__int64 *)*v5;
    if ( *((_WORD *)v5 + v6 - 1) == 41 )
    {
      *a1 = 1;
      v9 = std::wstring::substr(*a2, (__int64)v11, qword_1802D6F10, (*a2)[2] - qword_1802D6F10 - 1);
      std::wstring::operator=(*a2, v9);
      std::wstring::_Tidy_deallocate((__int64)v11);
    }
  }
  return a1;
}
