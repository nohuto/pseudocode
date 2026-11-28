/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180129360
 * Callers:
 *     <none>
 * Callees:
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x180128A20 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180128B40 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128B80 (--0-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x180128F58 (--1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x18012A310 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012A41C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801E9C84 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18020DDC0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x18028145C (--1-$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_tagprope.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180285F08 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  unsigned int v2; // edi
  int PidlsFromTaskbarLayout; // eax
  unsigned int v4; // ebx
  __int64 v5; // r14
  char *v6; // r15
  signed int v7; // esi
  _WORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  _QWORD v24[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 *v26; // [rsp+78h] [rbp-88h]
  char v27; // [rsp+80h] [rbp-80h]
  _QWORD v28[45]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v29[3]; // [rsp+1FAh] [rbp+FAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v28);
  v2 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &v20, &v19, 0LL);
  v4 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v26 = &v20;
    v27 = 1;
    if ( v19 )
    {
      v5 = (int)v21 - 1;
      if ( (int)v21 - 1 >= 0 )
      {
        v6 = (char *)this + 8;
        v7 = v21;
        do
        {
          if ( v7 >= 0 )
          {
            v8 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v29, v7);
          }
          else
          {
            v8 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v29, -v7) - 1;
            *v8 = 45;
          }
          v24[2] = 0LL;
          v25 = 7LL;
          LOWORD(v24[0]) = 0;
          if ( v8 != v29 )
            std::wstring::assign(v24);
          v9 = v20;
          v10 = *(_QWORD *)(v20 + 8 * v5);
          *(_QWORD *)(v20 + 8 * v5) = 0LL;
          v11 = v24;
          if ( v25 >= 8 )
            v11 = (_QWORD *)v24[0];
          *(_QWORD *)(v9 + 8 * v5) = ILAppendHiddenStringW(v10, 3203334189LL, v11);
          v12 = *(_QWORD *)(v20 + 8 * v5);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v12) )
          {
            v13 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v12,
                    0LL,
                    36LL);
            if ( v13 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x800,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v13,
                v17);
          }
          if ( (*(unsigned int (__fastcall **)(char *, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v12,
                 36LL) )
          {
            v18 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v18);
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v12,
                    1LL);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x807,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v14,
                v17);
          }
          std::wstring::~wstring(v24);
          --v7;
          --v5;
        }
        while ( v5 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v28);
      v4 = 0;
    }
    else
    {
      v4 = -2147019873;
    }
    if ( v21 )
    {
      v15 = 0LL;
      do
      {
        CoTaskMemFree(*(LPVOID *)(v20 + 8 * v15));
        v15 = ++v2;
      }
      while ( v2 < v21 );
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E4,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
  }
  CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&v20);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v28);
  return v4;
}
