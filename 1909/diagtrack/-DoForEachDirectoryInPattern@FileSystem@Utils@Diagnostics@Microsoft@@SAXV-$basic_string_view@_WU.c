/*
 * XREFs of ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CE1C
 * Callers:
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012CC64 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019408C (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKK@Z @ 0x180255EDC (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x1800796DC (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800812D0 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall ***v8)(_QWORD, _BYTE *); // rcx
  char result; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+28h] [rbp-E0h]
  __int128 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h]
  _BYTE *v15; // [rsp+60h] [rbp-A8h]
  _BYTE *v16; // [rsp+68h] [rbp-A0h]
  _QWORD v17[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v20[56]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-28h]
  char v22; // [rsp+E8h] [rbp-20h]
  _BYTE v23[104]; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v24; // [rsp+168h] [rbp+60h] BYREF
  char v25; // [rsp+16Ah] [rbp+62h] BYREF
  int v26; // [rsp+170h] [rbp+68h] BYREF
  __int64 v27; // [rsp+180h] [rbp+78h]

  v27 = a4;
  v14 = -2LL;
  v15 = v20;
  v16 = v23;
  v24 = 1;
  *(_QWORD *)&v13 = &v24;
  *((_QWORD *)&v13 + 1) = &v25;
  *(_OWORD *)&v17[1] = v13;
  v20[0] = 0;
  v22 = 0;
  if ( *(_BYTE *)(a4 + 64) )
  {
    *(_QWORD *)&v13 = v20;
    v21 = 0LL;
    v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a4 + 56);
    if ( v8 )
      v21 = (**v8)(v8, v20);
    v22 = 1;
  }
  memset_0(v23, 0, 0x48uLL);
  v13 = *a2;
  v18 = v13;
  v19 = *a1;
  v12 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
           &v26,
           (__int64)&v17[1]);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
             &v19,
             0,
             &v18,
             &v13,
             v12,
             a3,
             (__int64)v23,
             (__int64)v20);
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
