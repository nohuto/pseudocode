/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18010E890
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180059BD0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct UtcJsonEtwReader *a3)
{
  unsigned __int8 v5; // r10
  unsigned __int64 v6; // r9
  unsigned __int16 v7; // di
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int16 v11; // ax
  char **v12; // r13
  LPWSTR v13; // rsi
  unsigned __int64 v14; // r12
  char *v15; // r15
  size_t v16; // rbx
  unsigned __int64 v17; // rdx
  size_t v18; // rcx
  _QWORD *v19; // rax
  size_t v20; // rbx
  LPWSTR v21; // rdx
  char *v22; // rsi
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  LPWSTR StringSid; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp+10h]

  *((_BYTE *)this + 928) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 166) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 140) = *((_DWORD *)a2 + 3);
  v5 = *((_BYTE *)a3 + 32);
  v6 = *((_QWORD *)a2 + 2);
  if ( v5 )
  {
    v23 = v6 * *((_QWORD *)a3 + 3);
    v24 = (v6 * (unsigned __int128)*((unsigned __int64 *)a3 + 3)) >> 64;
    if ( v5 < 0x40u )
      v6 = (v23 >> v5) | (v24 << (64 - v5));
    else
      v6 = v24 >> (v5 - 64);
  }
  *((_QWORD *)this + 32) = v6 + *((_QWORD *)a3 + 2);
  v7 = 0;
  if ( *((_WORD *)a2 + 42) )
  {
    v8 = -1LL;
    v9 = 0x7FFFFFFFFFFFFFFELL;
    do
    {
      v10 = *((_QWORD *)a2 + 11) + 16LL * v7;
      v11 = *(_WORD *)(v10 + 2);
      if ( v11 == 2 )
      {
        if ( (unsigned __int16)(*(_WORD *)(v10 + 6) - 12) <= 0x38u )
        {
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(*(PSID *)(v10 + 8), &StringSid) )
          {
            v12 = (char **)((char *)this + 288);
            v13 = StringSid;
            do
              ++v8;
            while ( StringSid[v8] );
            v14 = *((_QWORD *)this + 39);
            if ( v8 > v14 )
            {
              if ( v8 > 0x7FFFFFFFFFFFFFFELL )
                std::_Xlength_error("string too long");
              if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
              {
                v17 = v14 >> 1;
                if ( v14 <= 0x7FFFFFFFFFFFFFFELL - (v14 >> 1) )
                {
                  v9 = v17 + v14;
                  if ( (v8 | 7) >= v17 + v14 )
                    v9 = v8 | 7;
                }
              }
              v18 = 2 * (v9 + 1);
              if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFFLL )
                v18 = -1LL;
              v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(v18);
              v26 = v19;
              *((_QWORD *)this + 38) = v8;
              *((_QWORD *)this + 39) = v9;
              v20 = 2 * v8;
              v21 = v13;
              v22 = (char *)v19;
              memcpy_0(v19, v21, v20);
              *(_WORD *)&v22[v20] = 0;
              if ( v14 < 8 )
              {
                *v12 = v22;
                goto LABEL_17;
              }
              std::_Deallocate<16,0>(*v12, (const struct std::nothrow_t *)(2 * v14 + 2));
              *v12 = v22;
              v8 = -1LL;
              v9 = 0x7FFFFFFFFFFFFFFELL;
            }
            else
            {
              v15 = (char *)this + 288;
              if ( v14 >= 8 )
                v15 = *v12;
              *((_QWORD *)this + 38) = v8;
              v16 = 2 * v8;
              memmove_0(v15, v13, v16);
              *(_WORD *)&v15[v16] = 0;
LABEL_17:
              v8 = -1LL;
              v9 = 0x7FFFFFFFFFFFFFFELL;
            }
          }
          if ( StringSid )
            LocalFree(StringSid);
        }
      }
      else if ( v11 == 10 )
      {
        if ( *(_WORD *)(v10 + 6) == 8 )
          *((_QWORD *)this + 82) = **(_QWORD **)(v10 + 8);
      }
      else if ( v11 == 13 && *(_WORD *)(v10 + 6) == 8 )
      {
        *((_QWORD *)this + 69) = **(_QWORD **)(v10 + 8);
      }
      ++v7;
    }
    while ( v7 < *((_WORD *)a2 + 42) );
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
