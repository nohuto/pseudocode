/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180075700
 * Callers:
 *     _lambda_5f21b874d950d956464a546702dfe24c_::operator() @ 0x180072780 (_lambda_5f21b874d950d956464a546702dfe24c_--operator().c)
 *     _lambda_9dcdef46d912aa18506e50aabaea3eb0_::operator() @ 0x18008FE98 (_lambda_9dcdef46d912aa18506e50aabaea3eb0_--operator().c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DBC44 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DC954 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180124E10 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x180130DA4 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBEK@Z @ 0x180073734 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        _OWORD *a1,
        int a2,
        unsigned int *a3,
        unsigned int a4)
{
  unsigned int *v4; // rsi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  struct Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  unsigned __int64 *v15; // rcx
  unsigned int v16; // edi
  unsigned __int64 v17; // r8
  unsigned int v18; // edx
  _WORD *v19; // rax
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // rax
  _OWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _OWORD *v26; // rax
  __int64 v27; // rax
  _OWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  _OWORD *v31; // rax
  __int64 v32; // rax
  _BYTE v34[2]; // [rsp+48h] [rbp-29h] BYREF
  int v35; // [rsp+4Ah] [rbp-27h]
  __int16 v36; // [rsp+4Eh] [rbp-23h]
  __int64 v37; // [rsp+50h] [rbp-21h]
  unsigned __int64 v38[6]; // [rsp+68h] [rbp-9h] BYREF

  v4 = a3;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  if ( !a2 )
    goto LABEL_41;
  v6 = a2 - 1;
  if ( !v6 )
  {
LABEL_34:
    if ( a4 )
    {
      v27 = std::wstring::wstring((__int64)v34, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v27);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v28 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v28 = *(_OWORD **)a1;
      v29 = *((_QWORD *)a1 + 2);
      if ( !*((_WORD *)v28 + v29 - 1) )
      {
        v30 = v29 - 1;
        *((_QWORD *)a1 + 2) = v30;
        v31 = a1;
        if ( *((_QWORD *)a1 + 3) >= 8uLL )
          v31 = *(_OWORD **)a1;
        *((_WORD *)v31 + v30) = 0;
      }
    }
    return a1;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      v22 = std::wstring::wstring((__int64)v34, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v22);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v23 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v23 = *(_OWORD **)a1;
      v24 = *((_QWORD *)a1 + 2);
      if ( !*((_WORD *)v23 + v24 - 1) )
      {
        v25 = v24 - 1;
        *((_QWORD *)a1 + 2) = v25;
        v26 = a1;
        if ( *((_QWORD *)a1 + 3) >= 8uLL )
          v26 = *(_OWORD **)a1;
        *((_WORD *)v26 + v25) = 0;
      }
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)a1, 1);
    }
    return a1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_41:
    if ( !a4 )
      return a1;
    v32 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((__int64)v34, (__int64)a3, a4);
    std::wstring::operator=(a1, v32);
    v15 = (unsigned __int64 *)v34;
LABEL_43:
    std::wstring::_Tidy_deallocate((__int64)v15);
    return a1;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v38);
    v34[0] = 1;
    v35 = 0x10000;
    v36 = 32;
    v37 = 0LL;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v38,
                 L"0x",
                 2uLL);
    v21 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)v34);
    Microsoft::Diagnostics::WideStringStream::operator<<(v21, *v4);
    std::wstring::operator=(a1, (__int64)v38);
LABEL_12:
    v15 = v38;
    goto LABEL_43;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_34;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 4 )
    {
      std::wstring::assign((char *)a1, &pwsz, 0LL);
      return a1;
    }
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v38);
    v34[0] = 1;
    v35 = 0x10000;
    v36 = 32;
    v37 = 0LL;
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v38,
            L"0x",
            2uLL);
    v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                        (__int64)v13,
                                                        (__int64)v34);
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)v4);
    std::wstring::operator=((char *)a1, v38);
    goto LABEL_12;
  }
  if ( a4 )
  {
    v16 = a4 >> 1;
    std::wstring::reserve((char **)a1, a4 >> 1);
    while ( v16 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v4 + v17) );
      std::wstring::append((const void **)a1, v4, v17);
      v18 = 1;
      if ( v16 <= 1 )
        break;
      v19 = (_WORD *)v4 + 1;
      do
      {
        if ( !*v19 )
          break;
        ++v18;
        ++v19;
      }
      while ( v18 < v16 );
      if ( v18 >= v16 )
        break;
      v4 = (unsigned int *)((char *)v4 + 2 * v18 + 2);
      v16 += -1 - v18;
      std::wstring::append((const void **)a1, L"|", 1uLL);
    }
  }
  return a1;
}
