/*
 * XREFs of ??$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z @ 0x180092EDC
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180092E08 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

int __fastcall ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int16 *v4; // rax
  REGHANDLE v5; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-2Ch]
  void *v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  __int64 v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         a1,
         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)v3 > 5u )
  {
    v16 = 0;
    v14 = a1;
    v15 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v4 = *(unsigned __int16 **)(v3 + 8);
    v5 = *(_QWORD *)(v3 + 32);
    UserData = v4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *v4;
    v11 = &unk_1805ED2A1;
    v10 = 2;
    v12 = 37;
    v13 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(v5, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v2;
}
