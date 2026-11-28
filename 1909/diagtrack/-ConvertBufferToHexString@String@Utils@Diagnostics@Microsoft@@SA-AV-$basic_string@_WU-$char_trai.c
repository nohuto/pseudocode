/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800800E4
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180082AB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801B8854 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264990 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(__int64 a1, __int64 *a2)
{
  __int64 v5; // rax
  __int16 v6; // r8
  int v7; // r14d
  unsigned __int64 v8; // rdi
  _WORD *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-60h] BYREF
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  _BYTE v13[48]; // [rsp+48h] [rbp-38h] BYREF

  v12 = -2LL;
  *(_QWORD *)&v11 = a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v13);
  if ( *a2 )
  {
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 1;
    WORD3(v10) = 48;
    *((_QWORD *)&v10 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)&v10);
    v7 = 0;
    if ( *a2 > 0 )
    {
      v8 = 0LL;
      while ( 1 )
      {
        LOBYTE(v10) = 1;
        *(_DWORD *)((char *)&v10 + 2) = 2;
        WORD3(v10) = v6;
        *((_QWORD *)&v10 + 1) = 2LL;
        v11 = v10;
        v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v11);
        if ( v8 >= *a2 )
        {
          _o_terminate(v9);
          JUMPOUT(0x18008024DLL);
        }
        Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(unsigned __int8 *)(v8 + a2[1]));
        ++v7;
        ++v8;
        if ( v7 >= *a2 )
          break;
        v6 = 32;
      }
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"-- Warning: buffer empty --");
  }
  std::wstring::wstring(a1);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return a1;
}
