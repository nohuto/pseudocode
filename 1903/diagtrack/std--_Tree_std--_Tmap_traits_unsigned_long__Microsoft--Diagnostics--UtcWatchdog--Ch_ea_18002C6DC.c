/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tidy @ 0x18002C6DC
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x180028154 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180028154.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180003530 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::erase @ 0x18002D06C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_18002D06C.c)
 */

__int64 __fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tidy(
        struct _GUID *a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  const unsigned __int64 *v3; // r8
  _QWORD v6[2]; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v8; // [rsp+58h] [rbp-70h]
  struct _GUID *v9; // [rsp+60h] [rbp-68h]
  _QWORD *v10; // [rsp+68h] [rbp-60h]
  struct _GUID *v11; // [rsp+70h] [rbp-58h]
  struct _GUID *v12; // [rsp+78h] [rbp-50h]
  struct _GUID *v13; // [rsp+80h] [rbp-48h]
  __int64 v14; // [rsp+88h] [rbp-40h]
  struct _GUID *v15; // [rsp+90h] [rbp-38h]
  _QWORD *v16; // [rsp+98h] [rbp-30h]
  __int64 v17; // [rsp+A0h] [rbp-28h]
  __int64 v18; // [rsp+A8h] [rbp-20h]
  _BYTE v19[24]; // [rsp+B0h] [rbp-18h] BYREF

  v7[1] = a1;
  v7[2] = a1;
  v7[3] = a1;
  v9 = a1;
  v8 = *(_QWORD *)&a1->Data1;
  v6[0] = v8;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, a1, a3);
  v10 = v6;
  v17 = v6[0];
  v11 = a1;
  v12 = a1;
  v13 = a1;
  v6[1] = a1;
  v15 = a1;
  v14 = **(_QWORD **)&a1->Data1;
  v7[0] = v14;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v7, a1, v3);
  v16 = v7;
  v18 = v7[0];
  return std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::erase(
           a1,
           v19,
           v7[0],
           v17,
           a1);
}
