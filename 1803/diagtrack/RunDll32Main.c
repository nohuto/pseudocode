/*
 * XREFs of RunDll32Main @ 0x180038220
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180034910 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180036EF0 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180037008 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180037130 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180037864 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, CHAR *a3)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  _QWORD *v10; // rcx
  bool v11; // bl
  _QWORD *v12; // rcx
  bool v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  _QWORD *v18; // rcx
  bool v19; // bl
  _BYTE v20[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD pData[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-20h]
  _BYTE v23[16]; // [rsp+58h] [rbp-18h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, a3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229CDE, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v20);
  if ( !a3 )
    goto LABEL_18;
  std::string::string(pData, a3);
  v10 = pData;
  if ( v22 >= 0x10 )
    v10 = (_QWORD *)pData[0];
  v11 = (unsigned int)_o__stricmp(v10, "SysprepGeneralize") == 0;
  std::string::_Tidy_deallocate((__int64)pData);
  if ( !v11 )
  {
    std::string::string(pData, a3);
    v12 = pData;
    if ( v22 >= 0x10 )
      v12 = (_QWORD *)pData[0];
    v13 = (unsigned int)_o__stricmp(v12, "agent") == 0;
    std::string::_Tidy_deallocate((__int64)pData);
    if ( v13 )
    {
      StandaloneAgentMain(v15, v14, v16, v17);
      goto LABEL_19;
    }
    std::string::string(pData, a3);
    v18 = pData;
    if ( v22 >= 0x10 )
      v18 = (_QWORD *)pData[0];
    v19 = (unsigned int)_o__stricmp(v18, "StopAllRunners") == 0;
    std::string::_Tidy_deallocate((__int64)pData);
    if ( v19 )
    {
      StopAllRunnersMain(v7, v6, v8, v9);
      goto LABEL_19;
    }
LABEL_18:
    StandaloneMain(v7, v6, v8, v9);
    goto LABEL_19;
  }
  SysprepGeneralizeMain();
LABEL_19:
  CoUninitialize();
}
