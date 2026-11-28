/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801CBFC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm6
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF

  v2 = a1[67];
  if ( v2 )
    v5 = (_QWORD *)(v2 + 16);
  else
    v5 = &unk_180382360;
  v6 = v5;
  if ( v5[3] >= 8uLL )
    v6 = (_QWORD *)*v5;
  v7 = v5[2];
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = v7;
  v8 = v11;
  v12 = *(_OWORD *)&off_18029EB60;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
  {
    v11 = v8;
    v12 = *(_OWORD *)&off_18029EB70;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
    {
      v11 = v8;
      v12 = *(_OWORD *)&off_18029EB40;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
      {
        v11 = v8;
        v12 = *(_OWORD *)&off_18029EB50;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
          goto LABEL_16;
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 32LL))(a1);
  if ( (v9 & 0x800000000000LL) == 0 )
  {
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_16:
    *a2 = 0;
    return a2;
  }
  *a2 = 3;
  return a2;
}
