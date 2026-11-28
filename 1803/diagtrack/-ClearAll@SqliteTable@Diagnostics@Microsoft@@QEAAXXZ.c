/*
 * XREFs of ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800474F8
 * Callers:
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC10 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C (-OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E5B0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearAll(Microsoft::Diagnostics::SqliteTable *this)
{
  _QWORD *v2; // rdi
  signed int v3; // eax
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v8; // rbp
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rsi
  signed int v10; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-50h] BYREF
  char pData[32]; // [rsp+48h] [rbp-40h] BYREF
  signed int *v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+70h] [rbp-18h]
  int v15; // [rsp+74h] [rbp-14h]

  v11[1] = -2LL;
  v11[0] = *((_QWORD *)this + 10);
  v2 = (_QWORD *)v11[0];
  v3 = sqlite3_step(*(_QWORD *)v11[0]);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x87AF0000;
  v10 = v3;
  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
  {
    v13 = &v10;
    v14 = 4;
    v15 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A601, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(*(Microsoft::Diagnostics::SqlConnection **)this);
  Microsoft::Diagnostics::SqliteTable::OnUsageChange(this);
  v6 = (__int64 *)*((_QWORD *)this + 1);
  v7 = *v6;
  v11[0] = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = *(Microsoft::Diagnostics::AsimovEventBuffer **)(v7 + 48);
    for ( i = *(Microsoft::Diagnostics::AsimovEventBuffer **)(v7 + 40);
          i != v8;
          i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 160) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(i);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v11);
    v7 = v11[0];
  }
  sqlite3_reset(*v2);
}
