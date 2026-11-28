/*
 * XREFs of ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x1800582C0
 * Callers:
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800581D8 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x1800586B4 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180058284 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x180058720 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::StopActivity(ShellExecuteProvider::ShellExecuteNormal *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // ecx
  DWORD CurrentThreadId; // eax
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  int v12; // eax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  int v15; // ecx
  const WCHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v30; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+6Ch] [rbp-94h]
  void *v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+7Ch] [rbp-84h]
  int *v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  DWORD *v41; // [rsp+90h] [rbp-70h]
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+9Ch] [rbp-64h]
  char v44[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  char v48[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+ECh] [rbp-14h]
  char v52[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v53; // [rsp+100h] [rbp+0h]
  int v54; // [rsp+108h] [rbp+8h]
  int v55; // [rsp+10Ch] [rbp+Ch]
  char v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  char v60[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v61; // [rsp+140h] [rbp+40h]
  int v62; // [rsp+148h] [rbp+48h]
  int v63; // [rsp+14Ch] [rbp+4Ch]
  char v64[16]; // [rsp+150h] [rbp+50h] BYREF
  char v65[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v66; // [rsp+170h] [rbp+70h]
  int v67; // [rsp+178h] [rbp+78h]
  int v68; // [rsp+17Ch] [rbp+7Ch]
  char v69[16]; // [rsp+180h] [rbp+80h] BYREF
  char v70[16]; // [rsp+190h] [rbp+90h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = wil::details::static_lazy<ShellExecuteProvider>::get(
         v5,
         lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( **(_DWORD **)(v6 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x400000000000uLL) )
    {
      v12 = v4[1];
      v13 = (const CHAR *)*((_QWORD *)v4 + 6);
      v47 = 0;
      v24 = v12;
      v45 = &v24;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 15);
      v51 = 0;
      v49 = v4 + 14;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      v15 = *v4;
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v55 = 0;
      v25 = v15;
      v53 = &v25;
      v54 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v16);
      v17 = v4[6];
      v18 = (const CHAR *)*((_QWORD *)v4 + 8);
      v59 = 0;
      v26 = v17;
      v57 = &v26;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v18);
      v19 = v4[18];
      v20 = (const CHAR *)*((_QWORD *)v4 + 10);
      v63 = 0;
      v27 = v19;
      v61 = &v27;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v4 + 11));
      v21 = v4[24];
      v22 = (const CHAR *)*((_QWORD *)v4 + 13);
      v68 = 0;
      v28 = v21;
      v66 = &v28;
      v67 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v4 + 14));
      TlgWrite(v23, &unk_18056ED28, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v44);
    }
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 8);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v40 = 0;
      v38 = &v29;
      v29 = v8;
      v39 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v43 = 0;
      v30 = CurrentThreadId;
      v41 = &v30;
      v42 = 4;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18056ECE5 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0x400000000000LL;
      v33 = *UserData;
      v35 = &unk_18056ECF0;
      v34 = 2;
      v36 = 55;
      v37 = 1;
      EtwEventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 8));
}
