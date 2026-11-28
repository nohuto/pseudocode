/*
 * XREFs of ??$NonLocalInterruptSourceCreated@AEAI@FileExplorerTelemetry@@SAXAEAI@Z @ 0x180048A14
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004942C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::NonLocalInterruptSourceCreated<unsigned int &>(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  REGHANDLE v4; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  void *v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v15 = 0;
    v13 = a1;
    v14 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E9FBE - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v4 = *(_QWORD *)(v3 + 32);
    v8 = *UserData;
    v10 = &unk_1805E9FC9;
    v9 = 2;
    v11 = 45;
    v12 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(v4, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
