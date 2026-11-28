/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x1803AE3FC
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AFA5C (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(const wchar_t *regValue)
{
  unsigned int v1; // ebx
  unsigned int value; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  unsigned int size; // [rsp+48h] [rbp+10h] BYREF

  v4 = HIDWORD(regValue);
  value = 0;
  size = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"Start_TrackShareContractHistory",
          24,
          0LL,
          &value,
          &size) )
    return value != 0;
  return v1;
}
