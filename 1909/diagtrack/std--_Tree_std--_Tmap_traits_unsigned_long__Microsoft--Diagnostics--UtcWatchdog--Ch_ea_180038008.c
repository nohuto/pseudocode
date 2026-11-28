/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x180038008
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033090 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002B90 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x1800329CC (std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const__.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::lower_bound @ 0x1800383F8 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1800383F8.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18004CAF8 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
        struct _GUID *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-C0h]
  struct _GUID *v8; // [rsp+30h] [rbp-B8h]
  _QWORD v9[2]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-80h]
  struct _GUID *v12; // [rsp+70h] [rbp-78h]
  _QWORD *v13; // [rsp+78h] [rbp-70h]
  struct _GUID *v14; // [rsp+80h] [rbp-68h]
  struct _GUID *v15; // [rsp+88h] [rbp-60h]
  __int64 v16; // [rsp+90h] [rbp-58h]
  struct _GUID *v17; // [rsp+98h] [rbp-50h]
  _QWORD v18[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-28h]
  struct _GUID *v20; // [rsp+C8h] [rbp-20h]
  _QWORD *v21; // [rsp+D0h] [rbp-18h]
  _QWORD *v22; // [rsp+D8h] [rbp-10h]

  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::lower_bound(
    a1,
    &v6,
    a3);
  v10[1] = a1;
  v10[2] = a1;
  v10[3] = a1;
  v8 = a1;
  v12 = a1;
  v11 = *(_QWORD *)&a1->Data1;
  v9[0] = v11;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v9, a1, v3);
  v13 = v9;
  if ( std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(
         &v6,
         v9)
    || (v14 = a1,
        v15 = a1,
        v17 = a1,
        v16 = v6 + 32,
        (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v6 + 32)) )
  {
    v7 = v22;
    v18[1] = a1;
    v18[2] = a1;
    v18[3] = a1;
    v9[1] = a1;
    v20 = a1;
    v19 = *(_QWORD *)&a1->Data1;
    v10[0] = v19;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v10, a1, v4);
    v7 = v10;
  }
  else
  {
    v18[0] = v6;
    v7 = v18;
  }
  v21 = v7;
  *a2 = *v7;
  return a2;
}
