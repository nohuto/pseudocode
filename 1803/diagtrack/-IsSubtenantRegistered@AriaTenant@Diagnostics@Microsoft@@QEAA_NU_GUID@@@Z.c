/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180182644
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C42C4 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C73D4 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1_N@Z @ 0x180005C20 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_360b8a2c7ddd5763e59bc01feec7b298___ @ 0x180181E60 (std--_Find_if_unchecked_std--_Tree_unchecked_const_iterator_std--_Tree_val_std--_Tree_simple_typ.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const char *v6; // r9
  bool v7; // di
  bool v8; // di
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v16; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 *v17[4]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v18[4]; // [rsp+60h] [rbp-21h] BYREF
  char v19[32]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v20[48]; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v17, (__int64)a2, 0);
  std::wstring::wstring(v19, &pwsz);
  std::wstring::wstring((char *)v18, L"-");
  LOBYTE(v6) = 1;
  v7 = (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(v17, v18, (__int64)v19, v6) < 0;
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  if ( v7 )
  {
    v8 = 0;
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v20);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v20,
                 L"P-ARIA",
                 6uLL);
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"-", 1uLL);
    v11 = (const unsigned __int16 *)v17;
    if ( v17[3] >= (unsigned __int16 *)8 )
      v11 = v17[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, v11, (unsigned __int64)v17[2]);
    v12 = *std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_360b8a2c7ddd5763e59bc01feec7b298___(
             &v16,
             **((_QWORD **)this + 67),
             *((_QWORD *)this + 67),
             (__int64)v20);
    v13 = *((_QWORD *)this + 67);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v8 = v12 != v13;
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  v14 = _Mtx_unlock(v4);
  if ( v14 )
    std::_Throw_C_error(v14);
  return v8;
}
