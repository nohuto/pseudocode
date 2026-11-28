/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801E6240
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801E5D1C (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    RemoveFontMemResourceEx(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
