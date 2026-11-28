/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801CBE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B721C (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1, _BYTE *a2)
{
  __int128 v4; // xmm6
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF

  Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(a1, &v7);
  v4 = v7;
  v8 = *(_OWORD *)&off_1802A2CB0;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
  {
    v7 = v4;
    v8 = *(_OWORD *)&off_1802A2CC0;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
    {
      v7 = v4;
      v8 = *(_OWORD *)&off_1802A2C90;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
      {
        v7 = v4;
        v8 = *(_OWORD *)&off_1802A2CA0;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
          goto LABEL_11;
      }
    }
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( (v5 & 0x800000000000LL) == 0 )
  {
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v5 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_11:
    *a2 = 0;
    return a2;
  }
  *a2 = 3;
  return a2;
}
