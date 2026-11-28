/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryOptions@123@AEAKK@Z @ 0x180254A14
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180251FB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     std::optional_std::function_void___cdecl(void)___::optional_std::function_void___cdecl(void)_____lambda_8d40162a5a76739096c64f91aa7c21e3__&___ptr64_0_ @ 0x180029478 (std--optional_std--function_void___cdecl(void)___--optional_std--function_void___cdecl(void)____.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_a6727461aa95990408a2d1cf09efbb0e__void_ @ 0x18002949C (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_18002949C.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CA68 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180251D9C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7)
{
  __int64 v10; // rax
  __m128i *v11; // r8
  _OWORD *v12; // r9
  char result; // al
  __int64 (__fastcall ***v14)(); // rdx
  __int128 v15; // xmm6
  __int128 v16; // xmm7
  __m128i *v17; // r9
  __int64 (__fastcall ***v18)(); // rdx
  __int64 (__fastcall ***v19)(); // rdx
  __m256i v20; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v21[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  __int64 (__fastcall ***v24)(); // [rsp+B0h] [rbp-58h]
  char v25; // [rsp+B8h] [rbp-50h]
  __m128i v26; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-30h]
  _BYTE v28[72]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+128h] [rbp+20h] BYREF
  __m256i v30; // [rsp+130h] [rbp+28h]
  __int64 (__fastcall ***v31)(); // [rsp+160h] [rbp+58h]

  v27 = -2LL;
  v20.m256i_i64[0] = a1;
  *(_OWORD *)&v20.m256i_u64[1] = __PAIR128__(a6, a5);
  v20.m256i_i64[3] = (__int64)&a7;
  if ( *(_BYTE *)(a5 + 1) )
  {
    v26.m128i_i64[0] = a1;
    v29 = off_1802664E8;
    v30 = v20;
    v31 = &v29;
    v22 = off_18026E580;
    v23 = a1;
    v24 = &v22;
    v25 = 1;
    v10 = std::optional_std::function_void___cdecl_void____::optional_std::function_void___cdecl_void______lambda_8d40162a5a76739096c64f91aa7c21e3______ptr64_0_(
            (__int64)v28,
            &v26);
    v21[0] = *v11;
    v26 = *a2;
    *(_OWORD *)v20.m256i_i8 = *v12;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
               (__m128i *)&v20,
               &v26,
               v21,
               (__int64)&v29,
               v10,
               (__int64)&v22);
    if ( v31 )
    {
      v14 = &v29;
      LOBYTE(v14) = v31 != &v29;
      return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v31)[4])(v31, v14);
    }
  }
  else
  {
    v15 = *(_OWORD *)v20.m256i_i8;
    v21[0] = *(__m128i *)v20.m256i_i8;
    v16 = *(_OWORD *)&v20.m256i_u64[2];
    v21[1] = *(__m128i *)&v20.m256i_u64[2];
    std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_a6727461aa95990408a2d1cf09efbb0e__void_(
      (__int64)&v29,
      v21);
    v22 = off_18026E580;
    v23 = a1;
    v24 = &v22;
    v25 = 1;
    *(__m128i *)v20.m256i_i8 = *a2;
    v21[0] = *v17;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v21[0].m128i_i8,
      &v20,
      (__int64)&v29,
      (__int64)&v22);
    if ( v31 )
    {
      v18 = &v29;
      LOBYTE(v18) = v31 != &v29;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v31)[4])(v31, v18);
    }
    *(_OWORD *)v20.m256i_i8 = v15;
    *(_OWORD *)&v20.m256i_u64[2] = v16;
    std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_a6727461aa95990408a2d1cf09efbb0e__void_(
      (__int64)&v29,
      &v20);
    v22 = off_18026E580;
    v23 = a1;
    v24 = &v22;
    v25 = 1;
    *(__m128i *)v20.m256i_i8 = *a2;
    v21[0] = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
               v21,
               &v20,
               (__int64)&v29,
               (__int64)&v22);
    if ( v31 )
    {
      v19 = &v29;
      LOBYTE(v19) = v31 != &v29;
      return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v31)[4])(v31, v19);
    }
  }
  return result;
}
