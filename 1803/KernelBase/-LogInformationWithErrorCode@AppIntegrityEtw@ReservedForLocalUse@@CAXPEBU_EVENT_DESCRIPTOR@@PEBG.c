/*
 * XREFs of ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18006FFF8
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180021A00 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800439A0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800DAF00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

void __fastcall ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        PCEVENT_DESCRIPTOR EventDescriptor,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  int v8; // [rsp+44h] [rbp-Ch]
  int v9; // [rsp+70h] [rbp+20h] BYREF

  v9 = a3;
  v6[1] = 4LL;
  v6[0] = &v9;
  v3 = -1LL;
  v6[2] = a2;
  do
    ++v3;
  while ( a2[v3] );
  v8 = 0;
  v7 = 2 * v3 + 2;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
    EtwEventUnregister(RegHandle);
  }
}
