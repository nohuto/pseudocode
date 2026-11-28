/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBEK@Z @ 0x180073734
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180015A90 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180075700 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180159398 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned int v8; // r8d
  __int128 v10; // [rsp+20h] [rbp-60h] BYREF
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  _BYTE v13[48]; // [rsp+48h] [rbp-38h] BYREF

  v12 = -2LL;
  v3 = a3;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v13);
  if ( (_DWORD)v3 )
  {
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 1;
    WORD3(v10) = 48;
    v11 = (unsigned __int64)v10;
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0x10000;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, (__int64)&v11);
    do
    {
      LOBYTE(v10) = 1;
      *(_DWORD *)((char *)&v10 + 2) = 2;
      WORD3(v10) = 32;
      *((_QWORD *)&v10 + 1) = 2LL;
      v11 = v10;
      v7 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                         (__int64)v13,
                                                         (__int64)&v11);
      Microsoft::Diagnostics::WideStringStream::operator<<(v7, v8);
      ++a2;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v13,
      L"-- Warning: buffer empty --",
      0x1BuLL);
  }
  std::wstring::wstring(a1, (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return a1;
}
