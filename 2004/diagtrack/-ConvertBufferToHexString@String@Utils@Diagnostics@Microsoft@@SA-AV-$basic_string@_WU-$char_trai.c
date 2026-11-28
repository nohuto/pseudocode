/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800726C4
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070F80 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801503C4 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284F80 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-60h]
  char *Src[4]; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  std::wstring::wstring(Src, word_1802EBAA0);
  v13 = 0x200000;
  v5 = 32LL;
  v14 = 0LL;
  if ( *a2 )
  {
    v13 = 3145729;
    v6 = 0;
    v7 = 0LL;
    while ( v6 < (__int64)*a2 )
    {
      LOBYTE(v11) = 1;
      *(_DWORD *)((char *)&v11 + 2) = 2;
      HIWORD(v11) = 32;
      WORD2(v8) = 0;
      v9 = v11 >> 16;
      while ( 1 )
      {
        if ( (_WORD)v9 == 2 )
        {
          v14 = 2LL;
        }
        else if ( !(_WORD)v9 )
        {
          LOWORD(v13) = WORD2(v8);
        }
        if ( v7 < *a2 )
          break;
        v8 = _o_terminate(v9, v5, v4);
        __debugbreak();
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(unsigned __int8 *)(a2[1] + v7), v4);
      ++v6;
      ++v7;
      v5 = 32LL;
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"-- Warning: buffer empty --");
  }
  std::wstring::wstring(a1, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
