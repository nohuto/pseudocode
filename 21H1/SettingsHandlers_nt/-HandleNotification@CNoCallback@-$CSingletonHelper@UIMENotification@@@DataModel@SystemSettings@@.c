/*
 * XREFs of ?HandleNotification@CNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@EEAAXUIMENotification@@@Z @ 0x1800F58C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 40) >= 8uLL )
    operator delete(*(void **)(a2 + 16));
  result = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_WORD *)(a2 + 16) = 0;
  return result;
}
