/*
 * XREFs of ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007BE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E3FD8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E43E0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax

  v2 = (unsigned __int8)a2;
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  result = SetRunningState(v3, a2, 0LL);
  if ( (int)result >= 0 )
    return SetInboxATAutoStart(v3, v2);
  return result;
}
