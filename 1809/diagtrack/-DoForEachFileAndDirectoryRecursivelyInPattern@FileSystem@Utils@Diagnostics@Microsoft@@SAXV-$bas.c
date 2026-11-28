/*
 * XREFs of ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180251D9C
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryOptions@123@AEAKK@Z @ 0x180254A14 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x18003F79C (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x1800418E0 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=8
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        __m128i *a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall ***v10)(_QWORD, _BYTE *); // rcx
  char result; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // [rsp+20h] [rbp-E0h]
  _QWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  _BYTE *v20; // [rsp+70h] [rbp-90h]
  _BYTE *v21; // [rsp+78h] [rbp-88h]
  __m128i v22; // [rsp+80h] [rbp-80h] BYREF
  __m128i v23; // [rsp+90h] [rbp-70h] BYREF
  __m128i v24; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[56]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-18h]
  char v27; // [rsp+F0h] [rbp-10h]
  _BYTE v28[64]; // [rsp+F8h] [rbp-8h] BYREF
  char v29; // [rsp+138h] [rbp+38h]
  int v30; // [rsp+140h] [rbp+40h] BYREF
  __int16 v31; // [rsp+144h] [rbp+44h]
  char v32; // [rsp+146h] [rbp+46h] BYREF

  v17 = -2LL;
  v18 = a5;
  v19 = a6;
  v20 = v25;
  v21 = v28;
  v30 = 0x10000;
  v31 = 2;
  v25[0] = 0;
  v27 = 0;
  if ( *(_BYTE *)(a6 + 64) )
  {
    v15[0] = v25;
    v26 = 0LL;
    v10 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a6 + 56);
    if ( v10 )
      v26 = (**v10)(v10, v25);
    v27 = 1;
  }
  v28[0] = 0;
  v29 = 0;
  if ( *(_BYTE *)(a5 + 64) )
  {
    std::function<void (bool)>::function<void (bool)>((__int64)v28, a5);
    v29 = 1;
  }
  v15[0] = &v30;
  v15[1] = &v32;
  v22 = *a3;
  v23 = *a2;
  v24 = *a1;
  v14 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
           &v16,
           (__int64)v15);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
             &v24,
             0,
             &v23,
             &v22,
             v14,
             a4,
             (__int64)v28,
             (__int64)v25);
  if ( *(_BYTE *)(a5 + 64) )
    result = std::function<void (void)>::`scalar deleting destructor'(a5);
  if ( *(_BYTE *)(a6 + 64) )
  {
    v13 = *(_QWORD *)(a6 + 56);
    if ( v13 )
    {
      LOBYTE(v12) = v13 != a6;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
      *(_QWORD *)(a6 + 56) = 0LL;
    }
  }
  return result;
}
