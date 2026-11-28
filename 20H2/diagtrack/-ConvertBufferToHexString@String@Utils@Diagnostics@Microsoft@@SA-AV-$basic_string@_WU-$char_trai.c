/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180128DFC
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180031480 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801484AC (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180286350 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edi
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-60h]
  char *Src[4]; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  std::wstring::wstring(Src, word_1802EF930, a3, a4);
  v15 = 0x200000;
  v7 = 32LL;
  v16 = 0LL;
  if ( *a2 )
  {
    v15 = 3145729;
    v8 = 0;
    v9 = 0LL;
    while ( v8 < (__int64)*a2 )
    {
      LOBYTE(v13) = 1;
      *(_DWORD *)((char *)&v13 + 2) = 2;
      HIWORD(v13) = 32;
      WORD2(v10) = 0;
      v11 = v13 >> 16;
      while ( 1 )
      {
        if ( (_WORD)v11 == 2 )
        {
          v16 = 2LL;
        }
        else if ( !(_WORD)v11 )
        {
          LOWORD(v15) = WORD2(v10);
        }
        if ( v9 < *a2 )
          break;
        v10 = _o_terminate(v11, v7, v6);
        __debugbreak();
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(unsigned __int8 *)(a2[1] + v9), v6);
      ++v8;
      ++v9;
      v7 = 32LL;
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"-- Warning: buffer empty --");
  }
  std::wstring::wstring(a1, (__int64)Src);
  std::wstring::_Tidy_deallocate(Src);
  return a1;
}
