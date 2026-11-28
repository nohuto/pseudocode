/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180082AB0
 * Callers:
 *     _lambda_57a7965124e83d0ad6d1b5c2e6535019_::operator() @ 0x18007E8DC (_lambda_57a7965124e83d0ad6d1b5c2e6535019_--operator().c)
 *     _lambda_bc806a3eddc8c8f774ff89623fc91567_::operator() @ 0x1800A2334 (_lambda_bc806a3eddc8c8f774ff89623fc91567_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124594 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F740 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017ED30 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B05C (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B634 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800800E4 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        _OWORD *a1,
        int a2,
        __int64 a3)
{
  __int64 v6; // rax
  _WORD *v7; // rax
  _OWORD *v8; // rcx
  char *v9; // r8
  char *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  _WORD *v14; // rax
  __int64 v15; // rcx
  _OWORD *v16; // rax
  __int64 v17; // rcx
  _OWORD *v18; // rax
  __int64 v19; // rax
  _OWORD v21[2]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v22[48]; // [rsp+68h] [rbp-9h] BYREF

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
      std::wstring::assign(
        (char *)a1,
        (const void *)_mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0],
        *(_QWORD *)a3 / 2LL);
      v15 = *((_QWORD *)a1 + 2);
      if ( v15 )
      {
        v16 = a1;
        if ( *((_QWORD *)a1 + 3) >= 8uLL )
          v16 = *(_OWORD **)a1;
        if ( !*((_WORD *)v16 + v15 - 1) )
        {
          v17 = v15 - 1;
          v18 = a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v18 = *(_OWORD **)a1;
          *((_QWORD *)a1 + 2) = v17;
          *((_WORD *)v18 + v17) = 0;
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
        v21[0] = *(_OWORD *)a3;
        if ( *(_QWORD *)&v21[0] / 2LL )
        {
          std::wstring::assign((char *)a1, *((const void **)&v21[0] + 1), *(_QWORD *)&v21[0] / 2LL - 1);
          v8 = a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v8 = *(_OWORD **)a1;
          v9 = (char *)v8 + 2 * *((_QWORD *)a1 + 2);
          v10 = (char *)a1;
          if ( *((_QWORD *)a1 + 3) >= 8uLL )
            v10 = *(char **)a1;
          v11 = 0LL;
          v12 = (unsigned __int64)(v9 - v10 + 1) >> 1;
          if ( v10 > v9 )
            v12 = 0LL;
          if ( v12 )
          {
            do
            {
              if ( !*(_WORD *)v10 )
                *(_WORD *)v10 = 124;
              v10 += 2;
              ++v11;
            }
            while ( v11 != v12 );
          }
        }
        return a1;
      }
      if ( a2 == 11 )
      {
        if ( *(_QWORD *)a3 == 8LL )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v22);
          LOBYTE(v21[0]) = 1;
          *(_DWORD *)((char *)v21 + 2) = 0x10000;
          WORD3(v21[0]) = 32;
          *((_QWORD *)&v21[0] + 1) = 0LL;
          v6 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L"0x");
          v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, (__int64)v21);
          Microsoft::Diagnostics::WideStringStream::operator<<(v7, **(_QWORD **)(a3 + 8));
          std::wstring::wstring((__int64)v21);
          std::wstring::operator=(a1, (__int64)v21);
          std::wstring::_Tidy_deallocate((__int64)v21);
LABEL_36:
          std::wstring::_Tidy_deallocate((__int64)v22);
          return a1;
        }
        return a1;
      }
LABEL_34:
      if ( *(_QWORD *)a3 )
      {
        v21[0] = *(_OWORD *)a3;
        v19 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v22, (__int64 *)v21);
        std::wstring::operator=(a1, v19);
        goto LABEL_36;
      }
      return a1;
    }
    goto LABEL_25;
  }
  if ( *(_QWORD *)a3 == 4LL )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v22);
    LOBYTE(v21[0]) = 1;
    *(_DWORD *)((char *)v21 + 2) = 0x10000;
    WORD3(v21[0]) = 32;
    *((_QWORD *)&v21[0] + 1) = 0LL;
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L"0x");
    v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)v21);
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, **(_DWORD **)(a3 + 8));
    std::wstring::operator=(a1, (__int64)v22);
    goto LABEL_36;
  }
  return a1;
}
