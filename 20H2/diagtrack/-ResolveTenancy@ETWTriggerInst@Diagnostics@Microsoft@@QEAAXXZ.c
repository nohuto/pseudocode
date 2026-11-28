/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180104E18
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18014530C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022FC28 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  bool v6; // cf
  _WORD *v7; // rcx
  char v8; // al
  char *v9; // rdi
  char *v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbp
  char *v13; // r15
  __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  size_t v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // r15
  unsigned __int64 v19; // rax
  __int64 v20; // r10
  char *v21; // rax
  _WORD *v22; // rax
  char *v23[4]; // [rsp+20h] [rbp-58h] BYREF

  v4 = (_QWORD *)((char *)this + 320);
  v6 = *((_QWORD *)this + 43) < 8uLL;
  v7 = (_WORD *)((char *)this + 320);
  if ( !v6 )
    v7 = (_WORD *)*v4;
  if ( v4[2] < 5uLL || (a2 = 65503LL, ((*v7 - 79) & 0xFFDF) != 0) || v7[1] != 58 || (a4 = 45LL, v7[2] == 45) )
  {
    v8 = 0;
  }
  else
  {
    v19 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v7, v4[2], 3uLL, 45);
    if ( v19 < 3 || (v7 = (_WORD *)(v20 - 1), v19 >= v20 - 1) )
    {
      v9 = (char *)this + 352;
LABEL_6:
      v10 = (char *)(*((_QWORD *)this + 67) + 80LL);
      if ( v9 != v10 )
      {
        v11 = *((_QWORD *)v10 + 2);
        if ( *((_QWORD *)v10 + 3) >= 8uLL )
          v10 = *(char **)v10;
        v12 = *((_QWORD *)v9 + 3);
        if ( v11 > v12 )
        {
          v14 = 0x7FFFFFFFFFFFFFFELL;
          if ( v11 > 0x7FFFFFFFFFFFFFFELL )
            std::string::_Xlen(v7, a2, a3, a4);
          if ( (v11 | 7) <= 0x7FFFFFFFFFFFFFFELL )
          {
            v15 = v12 >> 1;
            if ( v12 <= 0x7FFFFFFFFFFFFFFELL - (v12 >> 1) )
            {
              v14 = v15 + v12;
              if ( (v11 | 7) >= v15 + v12 )
                v14 = v11 | 7;
            }
          }
          v16 = 2 * (v14 + 1);
          if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            v16 = -1LL;
          v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(v16);
          *((_QWORD *)v9 + 3) = v14;
          *((_QWORD *)v9 + 2) = v11;
          v18 = v17;
          memcpy_0(v17, v10, 2 * v11);
          *((_WORD *)v18 + v11) = 0;
          if ( v12 >= 8 )
            std::_Deallocate<16,0>(*(char **)v9, (const struct std::nothrow_t *)(2 * v12 + 2));
          *(_QWORD *)v9 = v18;
        }
        else
        {
          v13 = v9;
          if ( v12 >= 8 )
            v13 = *(char **)v9;
          *((_QWORD *)v9 + 2) = v11;
          memmove_0(v13, v10, 2 * v11);
          *(_WORD *)&v13[2 * v11] = 0;
        }
      }
      return;
    }
    v8 = 1;
  }
  v9 = (char *)this + 352;
  if ( !v8 )
    goto LABEL_6;
  v21 = std::wstring::substr(v4, (char *)v23, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::operator=((__int64)this + 352, (__int64)v21);
  std::wstring::_Tidy_deallocate(v23);
  v22 = v4;
  if ( v4[3] >= 8uLL )
    v22 = (_WORD *)*v4;
  v4[2] = 0LL;
  *v22 = 0;
}
