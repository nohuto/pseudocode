/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008AD7C
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801AB3DC (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023F6B0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(__int64 a1, __int64 *a2)
{
  __int64 v5; // rax
  __int16 v6; // r8
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  unsigned int v11; // r8d
  __int128 v12; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  _BYTE v15[48]; // [rsp+48h] [rbp-38h] BYREF

  v14 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  if ( *a2 )
  {
    LOBYTE(v13) = 1;
    *(_DWORD *)((char *)&v13 + 2) = 1;
    WORD3(v13) = 48;
    *((_QWORD *)&v13 + 1) = 0LL;
    LOBYTE(v12) = 1;
    *(_DWORD *)((char *)&v12 + 2) = 0x10000;
    WORD3(v12) = 32;
    *((_QWORD *)&v12 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)&v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)&v13);
    v7 = 0;
    v8 = *a2;
    if ( *a2 > 0 )
    {
      v9 = 0LL;
      while ( 1 )
      {
        LOBYTE(v12) = 1;
        *(_DWORD *)((char *)&v12 + 2) = 2;
        WORD3(v12) = v6;
        *((_QWORD *)&v12 + 1) = 2LL;
        v13 = v12;
        if ( v9 < 0 || v9 >= v8 )
        {
          _o_terminate(v8);
          JUMPOUT(0x18008AEF0LL);
        }
        v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)&v13);
        Microsoft::Diagnostics::WideStringStream::operator<<(v10, v11);
        ++v7;
        ++v9;
        v8 = *a2;
        if ( v7 >= *a2 )
          break;
        v6 = 32;
      }
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"-- Warning: buffer empty --");
  }
  std::wstring::wstring(a1);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return a1;
}
