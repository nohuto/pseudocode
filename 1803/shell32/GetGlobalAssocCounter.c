/*
 * XREFs of GetGlobalAssocCounter @ 0x180479B94
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F7D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // edi
  char v1; // bl
  int v2; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_1805F93B0 )
  {
    v1 = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"GlobalAssocChangedCounter",
           &v4) >= 0 )
    {
      v1 = 1;
      dword_1805F93AC = v4;
    }
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"GlobalAssocChangedCounter",
           &v5) >= 0 )
    {
      v1 = 1;
      dword_1805F93A8 = v5;
    }
    v2 = dword_1805F93B0;
    if ( v1 )
      v2 = Value;
    dword_1805F93B0 = v2;
  }
  return (unsigned int)(dword_1805F93AC + dword_1805F93A8);
}
