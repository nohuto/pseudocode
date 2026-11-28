/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKK@Z @ 0x180255EDC
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802533B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800810C8 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CE1C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  char result; // al
  __int64 (__fastcall ***v11)(); // rdx
  __int128 v12; // xmm6
  __int128 v13; // xmm7
  __int64 (__fastcall ***v14)(); // rdx
  __int64 (__fastcall ***v15)(); // rdx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall ***v22)(); // [rsp+A8h] [rbp-58h]
  char v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  _QWORD v25[8]; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall **v27)(); // [rsp+110h] [rbp+10h] BYREF
  __int128 v28; // [rsp+118h] [rbp+18h]
  __int128 v29; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall ***v30)(); // [rsp+148h] [rbp+48h]

  v24 = -2LL;
  *(_QWORD *)&v16 = a1;
  *((_QWORD *)&v16 + 1) = a5;
  *(_QWORD *)&v17 = a6;
  *((_QWORD *)&v17 + 1) = &a7;
  v27 = off_18029D780;
  v30 = &v27;
  if ( *(_BYTE *)(a5 + 1) )
  {
    v28 = v16;
    v29 = v17;
    v25[0] = off_18029D7B0;
    v25[1] = a1;
    v25[7] = v25;
    v26 = 1;
    v20 = off_18029D7E0;
    v21 = a1;
    v22 = &v20;
    v23 = 1;
    v18 = *a3;
    v19 = *a2;
    v16 = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
               &v16,
               &v19,
               &v18,
               (__int64)&v27,
               (__int64)&v20,
               (__int64)v25);
    if ( v30 )
    {
      v11 = &v27;
      LOBYTE(v11) = v30 != &v27;
      return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v30)[4])(v30, v11);
    }
  }
  else
  {
    v12 = v16;
    v28 = v16;
    v13 = v17;
    v29 = v17;
    v20 = off_18029D7B0;
    v21 = a1;
    v22 = &v20;
    v23 = 1;
    v16 = *a2;
    v19 = *a4;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v19, &v16, (__int64)&v27, (__int64)&v20);
    if ( v30 )
    {
      v14 = &v27;
      LOBYTE(v14) = v30 != &v27;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v30)[4])(v30, v14);
    }
    v27 = off_18029D780;
    v28 = v12;
    v29 = v13;
    v30 = &v27;
    v20 = off_18029D7B0;
    v21 = a1;
    v22 = &v20;
    v23 = 1;
    v16 = *a2;
    v19 = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
               &v19,
               &v16,
               (__int64)&v27,
               (__int64)&v20);
    if ( v30 )
    {
      v15 = &v27;
      LOBYTE(v15) = v30 != &v27;
      return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v30)[4])(v30, v15);
    }
  }
  return result;
}
