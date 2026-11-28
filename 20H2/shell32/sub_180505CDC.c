/*
 * XREFs of sub_180505CDC @ 0x180505CDC
 * Callers:
 *     sub_180501B94 @ 0x180501B94 (sub_180501B94.c)
 *     sub_180505BE8 @ 0x180505BE8 (sub_180505BE8.c)
 *     sub_180505D90 @ 0x180505D90 (sub_180505D90.c)
 * Callees:
 *     <none>
 */

__int64 sub_180505CDC()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v0 = 1;
  if ( !(unsigned int)SHCORE_190(&unk_180601A80) )
  {
    pvData = 1;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"ApplicationSearchHistory",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v0 = ValueW;
    if ( ValueW > 0 )
      v0 = (unsigned __int16)ValueW | 0x80070000;
    if ( (int)(v0 + 0x80000000) < 0 || v0 == -2147024894 )
      return pvData == 0;
  }
  return v0;
}
