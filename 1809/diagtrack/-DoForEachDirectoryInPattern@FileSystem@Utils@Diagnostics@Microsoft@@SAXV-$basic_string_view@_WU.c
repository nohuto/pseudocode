/*
 * XREFs of ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CA68
 * Callers:
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012C8A0 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D7FC (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryOptions@123@AEAKK@Z @ 0x180254A14 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x18003F79C (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
        __m128i *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall ***v8)(_QWORD, _BYTE *); // rcx
  char result; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+28h] [rbp-E0h]
  __int128 v13; // [rsp+40h] [rbp-C8h] BYREF
  char *v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  _BYTE *v16; // [rsp+60h] [rbp-A8h]
  _BYTE *v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v19; // [rsp+88h] [rbp-80h] BYREF
  __m128i v20; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[56]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-28h]
  char v23; // [rsp+E8h] [rbp-20h]
  _BYTE v24[104]; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v25; // [rsp+168h] [rbp+60h] BYREF
  char v26; // [rsp+16Ah] [rbp+62h] BYREF
  int v27; // [rsp+170h] [rbp+68h] BYREF
  __int64 v28; // [rsp+180h] [rbp+78h]

  v28 = a4;
  v15 = -2LL;
  v16 = v21;
  v17 = v24;
  v25 = 1;
  v21[0] = 0;
  v23 = 0;
  if ( *(_BYTE *)(a4 + 64) )
  {
    *((_QWORD *)&v13 + 1) = v21;
    v22 = 0LL;
    v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a4 + 56);
    if ( v8 )
      v22 = (**v8)(v8, v21);
    v23 = 1;
  }
  memset_0(v24, 0, 0x48uLL);
  v24[0] = 0;
  v24[64] = 0;
  *((_QWORD *)&v13 + 1) = &v25;
  v14 = &v26;
  *(_OWORD *)&v18[1] = *a2;
  v19 = *(__m128i *)&v18[1];
  v20 = *a1;
  v12 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
           &v27,
           (__int64)&v13 + 8);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
             &v20,
             0,
             &v19,
             (__m128i *)&v18[1],
             v12,
             a3,
             (__int64)v24,
             (__int64)v21);
  if ( *(_BYTE *)(a4 + 64) )
  {
    v11 = *(_QWORD *)(a4 + 56);
    if ( v11 )
    {
      LOBYTE(v10) = v11 != a4;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
      *(_QWORD *)(a4 + 56) = 0LL;
    }
  }
  return result;
}
