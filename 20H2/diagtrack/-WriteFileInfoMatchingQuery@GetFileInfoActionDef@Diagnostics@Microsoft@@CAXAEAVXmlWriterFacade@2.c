/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKK@Z @ 0x18014A5C0
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180094130 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009604C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800961BC (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  bool v10; // zf
  __int64 result; // rax
  __int64 (__fastcall ***v12)(); // rcx
  __int64 (__fastcall ***v13)(); // rdx
  __int64 (__fastcall ***v14)(); // rdx
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall ***v21)(); // [rsp+A8h] [rbp-58h]
  char v22; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall **v23)(); // [rsp+C0h] [rbp-40h] BYREF
  __m128i v24; // [rsp+C8h] [rbp-38h]
  __int128 v25; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall ***v26)(); // [rsp+F8h] [rbp-8h]
  char v27; // [rsp+100h] [rbp+0h]
  _BYTE v28[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 (__fastcall ***v29)(); // [rsp+148h] [rbp+48h]

  *(_QWORD *)v28 = a1;
  *(_QWORD *)&v28[8] = a5;
  *(_QWORD *)&v28[16] = a6;
  *(_QWORD *)&v28[24] = &a7;
  v20 = a1;
  v22 = 1;
  v15.m128i_i64[0] = a1;
  v15.m128i_i64[1] = a5;
  *(_QWORD *)&v16 = a6;
  v10 = *(_BYTE *)(a5 + 1) == 0;
  *((_QWORD *)&v16 + 1) = &a7;
  if ( !v10 )
  {
    v23 = off_1802D3A00;
    v24.m128i_i64[0] = a1;
    v26 = &v23;
    v27 = 1;
    v19 = off_1802D39D0;
    v21 = &v19;
    *(_QWORD *)v28 = off_1802D3930;
    *(__m128i *)&v28[8] = v15;
    *(_OWORD *)&v28[24] = v16;
    v29 = (__int64 (__fastcall ***)())v28;
    v17 = *a3;
    v18 = (__int128)*a2;
    v15 = (__m128i)*a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
               (__int128 *)v15.m128i_i8,
               &v18,
               &v17,
               (__int64)v28,
               (__int64)&v19,
               (__int64)&v23);
    v12 = v29;
    if ( !v29 )
      return result;
    v13 = (__int64 (__fastcall ***)())v28;
    goto LABEL_8;
  }
  v19 = off_1802D3A00;
  v21 = &v19;
  v23 = off_1802D3930;
  v24 = v15;
  v25 = v16;
  v26 = &v23;
  v15 = *a2;
  v18 = *a4;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    (__m128i *)&v18,
    (__int128 *)v15.m128i_i8,
    (__int64)&v23,
    (__int64)&v19);
  if ( v26 )
  {
    v14 = &v23;
    LOBYTE(v14) = v26 != &v23;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v26)[4])(v26, v14);
  }
  v19 = off_1802D3A00;
  v20 = a1;
  v21 = &v19;
  v22 = 1;
  v23 = off_1802D3930;
  v24 = *(__m128i *)v28;
  v25 = *(_OWORD *)&v28[16];
  v26 = &v23;
  v15 = *a2;
  v18 = *a4;
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
             &v18,
             (__int128 *)v15.m128i_i8,
             (__int64)&v23,
             (__int64)&v19);
  v12 = v26;
  if ( v26 )
  {
    v13 = &v23;
LABEL_8:
    LOBYTE(v13) = v12 != v13;
    return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v12)[4])(v12, v13);
  }
  return result;
}
