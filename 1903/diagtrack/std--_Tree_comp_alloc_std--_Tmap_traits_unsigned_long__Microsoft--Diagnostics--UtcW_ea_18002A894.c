/*
 * XREFs of std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buyheadnode @ 0x18002A894
 * Callers:
 *     std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Construct @ 0x18002B28C (std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcW_ea_18002B28C.c)
 * Callees:
 *     std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate @ 0x18002CA48 (std--allocator_std--_Tree_node_std--pair_unsigned_long_const___Microsoft--Diagnostics--UtcWatchd.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180030BCC (--2@YAPEAX_KPEAX@Z.c)
 */

char *__fastcall std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Buyheadnode(
        __int64 a1)
{
  char *v2; // [rsp+20h] [rbp-98h] BYREF
  __int64 v3; // [rsp+28h] [rbp-90h]
  __int64 v4; // [rsp+30h] [rbp-88h]
  __int64 v5; // [rsp+38h] [rbp-80h]
  __int64 v6; // [rsp+40h] [rbp-78h]
  char *v7; // [rsp+48h] [rbp-70h]
  void *v8; // [rsp+50h] [rbp-68h]
  char **v9; // [rsp+58h] [rbp-60h]
  char **v10; // [rsp+60h] [rbp-58h]
  char *v11; // [rsp+68h] [rbp-50h]
  void *v12; // [rsp+70h] [rbp-48h]
  char **v13; // [rsp+78h] [rbp-40h]
  char **v14; // [rsp+80h] [rbp-38h]
  char *v15; // [rsp+88h] [rbp-30h]
  void *v16; // [rsp+90h] [rbp-28h]
  char **v17; // [rsp+98h] [rbp-20h]
  char **v18; // [rsp+A0h] [rbp-18h]
  __int64 v19; // [rsp+A8h] [rbp-10h]

  v19 = -2LL;
  v4 = a1;
  v5 = a1;
  v6 = a1;
  v3 = a1;
  v2 = (char *)std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::allocate(
                 a1,
                 1LL);
  try
  {
    v7 = v2;
    v8 = v2;
    v9 = (char **)operator new(8uLL, v2);
    v10 = &v2;
    *v9 = v2;
    v11 = v2 + 8;
    v12 = v2 + 8;
    v13 = (char **)operator new(8uLL, v2 + 8);
    v14 = &v2;
    *v13 = v2;
    v15 = v2 + 16;
    v16 = v2 + 16;
    v17 = (char **)operator new(8uLL, v2 + 16);
    v18 = &v2;
    *v17 = v2;
  }
  catch ( ... )
  {
    std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_____::deallocate(
      v3,
      v2,
      1LL);
    throw;
  }
  v2[24] = 1;
  v2[25] = 1;
  return v2;
}
