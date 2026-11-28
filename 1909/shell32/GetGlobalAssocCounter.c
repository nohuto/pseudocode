/*
 * XREFs of GetGlobalAssocCounter @ 0x180050E0C
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800A61B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // edi
  char v2; // bl
  int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_18067B568 )
  {
    v2 = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) >= 0 )
    {
      v2 = 1;
      dword_18067B564 = v4;
    }
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v5) >= 0 )
    {
      v2 = 1;
      dword_18067B560 = v5;
    }
    v3 = dword_18067B568;
    if ( v2 )
      v3 = Value;
    dword_18067B568 = v3;
  }
  return (unsigned int)(dword_18067B564 + dword_18067B560);
}
