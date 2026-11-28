/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E24C4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    if ( (int)GetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), &v2) >= 0 )
      *((_BYTE *)this + 240) = v2 != 0;
    CoUninitialize();
  }
}
