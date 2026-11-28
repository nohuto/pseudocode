/*
 * XREFs of ??$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1800BE8D8
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800BE810 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::HardwareEvent<unsigned long &>(int *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  int v4; // eax
  REGHANDLE v5; // rcx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+54h] [rbp-2Ch]
  void *v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  int *v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v17 = 0;
    v7 = v4;
    v15 = &v7;
    v16 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180575A28 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v5 = *(_QWORD *)(v3 + 32);
    v10 = *UserData;
    v12 = &unk_180575A33;
    v11 = 2;
    v13 = 26;
    v14 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(v5, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
