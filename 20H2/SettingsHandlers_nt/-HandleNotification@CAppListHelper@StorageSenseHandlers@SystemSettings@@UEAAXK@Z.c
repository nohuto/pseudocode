/*
 * XREFs of ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x18020C750
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18020BF18 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::HandleNotification(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  char *v2; // rsi
  HANDLE Thread; // rax
  HANDLE v4; // rcx
  HANDLE v5; // rdi
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  if ( !_InterlockedExchange((volatile __int32 *)this + 27, 2) )
  {
    v2 = (char *)this - 168;
    Thread = CreateThread(
               0LL,
               0LL,
               lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_,
               (char *)this - 168,
               0,
               0LL);
    v4 = (HANDLE)*((_QWORD *)this + 15);
    v5 = Thread;
    if ( Thread != v4 )
    {
      if ( v4 && !CloseHandle(v4) )
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
        JUMPOUT(0x18020C805LL);
      }
      *((_QWORD *)this + 15) = v5;
      v4 = v5;
    }
    if ( !v4 )
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        (__int64)v2,
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 11));
  }
}
