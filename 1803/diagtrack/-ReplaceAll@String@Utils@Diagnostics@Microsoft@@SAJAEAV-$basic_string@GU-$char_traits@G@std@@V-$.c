/*
 * XREFs of ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1_N@Z @ 0x180005C20
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015A2E8 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180182644 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?ResolveContainerId@RunExeHelperDef@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EEC28 (-ResolveContainerId@RunExeHelperDef@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z @ 0x180036138 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180037D78 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180037F64 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAll(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  __int64 v5; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int16 *v12; // rdi
  char *v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rcx
  char *v16; // rbx
  _QWORD *v17; // r12
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // r12
  signed __int64 v22; // rcx
  unsigned __int16 *i; // rax
  unsigned int v24; // r15d
  int v25; // r14d
  int v26; // eax
  char *v27; // rax
  __int64 v28; // r8
  unsigned __int16 *v29; // [rsp+20h] [rbp-68h]
  __int64 v30; // [rsp+28h] [rbp-60h]
  char *v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  signed __int64 v34; // [rsp+98h] [rbp+10h]
  char v36; // [rsp+A8h] [rbp+20h]

  v36 = (char)a4;
  v4 = (char)a4;
  v5 = a3;
  v8 = a2[2];
  if ( !v8 )
    return 2147500037LL;
  try
  {
    if ( (_BYTE)a4 )
    {
      v20 = std::wstring::find(a1, a2, 0LL);
    }
    else
    {
      v9 = a1[2];
      if ( v9 )
      {
        v10 = a2;
        v11 = a2[3];
        if ( v11 >= 8 )
          v10 = (_QWORD *)*a2;
        v12 = (unsigned __int16 *)v10 + v8;
        v13 = (char *)a2;
        v31 = (char *)a2;
        if ( v11 >= 8 )
        {
          v13 = (char *)*a2;
          v31 = (char *)*a2;
        }
        v14 = a1;
        v15 = a1[3];
        if ( v15 >= 8 )
          v14 = (_QWORD *)*a1;
        v16 = (char *)v14 + 2 * v9;
        v17 = a1;
        if ( v15 >= 8 )
          v17 = (_QWORD *)*a1;
        v30 = (v16 - (char *)v17) >> 1;
        v32 = ((char *)v12 - v13) >> 1;
        if ( v32 <= v30 )
        {
          v22 = (char *)v17 - v13;
          v34 = (char *)v17 - v13;
LABEL_27:
          for ( i = (unsigned __int16 *)v13; ; i = v29 + 1 )
          {
            v29 = i;
            if ( i == v12 )
              break;
            v24 = *i;
            v25 = _o_tolower(*(unsigned __int16 *)((char *)i + v22));
            v26 = _o_tolower(v24);
            v22 = v34;
            if ( v25 != v26 )
            {
              v17 = (_QWORD *)((char *)v17 + 2);
              v22 = v34 + 2;
              v34 += 2LL;
              --v30;
              v13 = v31;
              if ( v32 <= v30 )
                goto LABEL_27;
              goto LABEL_14;
            }
          }
        }
        else
        {
LABEL_14:
          v17 = v16;
        }
        v18 = a1;
        v19 = a1[3];
        if ( v19 >= 8 )
          v18 = (_QWORD *)*a1;
        if ( v17 == (_QWORD *)((char *)v18 + 2 * a1[2]) )
        {
          v20 = -1LL;
        }
        else
        {
          v27 = (char *)a1;
          if ( v19 >= 8 )
            v27 = (char *)*a1;
          v20 = ((char *)v17 - v27) >> 1;
        }
        v5 = a3;
        v4 = v36;
      }
      else
      {
        v20 = -1LL;
      }
    }
    while ( v20 != -1 )
    {
      std::wstring::replace(a1, v20, a2[2], v5);
      v28 = v20 + *(_QWORD *)(v5 + 16);
      if ( v4 )
        v20 = std::wstring::find(a1, a2, v28);
      else
        v20 = Microsoft::Diagnostics::Utils::String::IFindSeqeunce(a1, a2, v28);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           a4);
  }
  return 0LL;
}
