/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820
 * Callers:
 *     _lambda_fe1fd7cb9d327870f75b510c8eb35ebc_::operator() @ 0x180089BF4 (_lambda_fe1fd7cb9d327870f75b510c8eb35ebc_--operator().c)
 *     _lambda_7ae26666a2e71d565e4c2d75e7d4238a_::operator() @ 0x1800AA1F8 (_lambda_7ae26666a2e71d565e4c2d75e7d4238a_--operator().c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801044A0 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x180104A98 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124614 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180169A90 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180178A88 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008AD7C (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        _OWORD *a1,
        int a2,
        __m128i *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rax
  _OWORD *v9; // rcx
  char *v10; // r8
  char *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned int *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _OWORD *v18; // rax
  __int64 v19; // rcx
  _OWORD *v20; // rax
  __int64 v21; // rax
  __m128i v23; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v24[48]; // [rsp+68h] [rbp-9h] BYREF

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  switch ( a2 )
  {
    case 0:
      goto LABEL_34;
    case 1:
    case 2:
LABEL_25:
      std::wstring::assign((char *)a1, (const void *)_mm_srli_si128(*a3, 8).m128i_i64[0], a3->m128i_i64[0] / 2);
      v17 = *((_QWORD *)a1 + 2);
      if ( v17 )
      {
        v18 = a1;
        if ( *((_QWORD *)a1 + 3) >= 8uLL )
          v18 = *(_OWORD **)a1;
        if ( !*((_WORD *)v18 + v17 - 1) )
        {
          v19 = v17 - 1;
          *((_QWORD *)a1 + 2) = v19;
          v20 = a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v20 = *(_OWORD **)a1;
          *((_WORD *)v20 + v19) = 0;
        }
      }
      if ( a2 == 2 )
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)a1, 1);
      return a1;
    case 3:
      goto LABEL_34;
  }
  if ( a2 != 4 )
  {
    if ( a2 != 6 )
    {
      if ( a2 == 7 )
      {
        v23 = *a3;
        if ( v23.m128i_i64[0] / 2 )
        {
          std::wstring::assign((char *)a1, (const void *)v23.m128i_i64[1], v23.m128i_i64[0] / 2 - 1);
          v9 = a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v9 = *(_OWORD **)a1;
          v10 = (char *)v9 + 2 * *((_QWORD *)a1 + 2);
          v11 = (char *)a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v11 = *(char **)a1;
          v12 = 0LL;
          v13 = (unsigned __int64)(v10 - v11 + 1) >> 1;
          if ( v11 > v10 )
            v13 = 0LL;
          if ( v13 )
          {
            do
            {
              if ( !*(_WORD *)v11 )
                *(_WORD *)v11 = 124;
              v11 += 2;
              ++v12;
            }
            while ( v12 != v13 );
          }
        }
        return a1;
      }
      if ( a2 == 11 )
      {
        if ( a3->m128i_i64[0] == 8 )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v24);
          v23.m128i_i8[0] = 1;
          *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
          v23.m128i_i16[3] = 32;
          v23.m128i_i64[1] = 0LL;
          v6 = (__int64 *)a3->m128i_i64[1];
          v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"0x");
          v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v23);
          Microsoft::Diagnostics::WideStringStream::operator<<(v8, *v6);
          std::wstring::wstring((__int64)&v23);
          std::wstring::operator=(a1, (__int64)&v23);
          std::wstring::_Tidy_deallocate((__int64)&v23);
LABEL_36:
          std::wstring::_Tidy_deallocate((__int64)v24);
          return a1;
        }
        return a1;
      }
LABEL_34:
      if ( a3->m128i_i64[0] )
      {
        v23 = *a3;
        v21 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v24, v23.m128i_i64);
        std::wstring::operator=(a1, v21);
        goto LABEL_36;
      }
      return a1;
    }
    goto LABEL_25;
  }
  if ( a3->m128i_i64[0] == 4 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v24);
    v23.m128i_i8[0] = 1;
    *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
    v23.m128i_i16[3] = 32;
    v23.m128i_i64[1] = 0LL;
    v14 = (unsigned int *)a3->m128i_i64[1];
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"0x");
    v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)&v23);
    Microsoft::Diagnostics::WideStringStream::operator<<(v16, *v14);
    std::wstring::operator=(a1, (__int64)v24);
    goto LABEL_36;
  }
  return a1;
}
