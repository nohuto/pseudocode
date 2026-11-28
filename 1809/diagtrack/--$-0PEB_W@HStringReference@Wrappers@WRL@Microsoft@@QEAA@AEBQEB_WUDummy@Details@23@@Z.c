/*
 * XREFs of ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z @ 0x18001CB4C
 * Callers:
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x18001D050 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800D1BC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800D1D84 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *a1,
        const WCHAR **a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rax
  const WCHAR *v5; // rdx

  v4 = -1LL;
  a1[1].Reserved.Reserved1 = 0LL;
  v5 = *a2;
  do
    ++v4;
  while ( v5[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException(v4 > 0xFFFFFFFF ? (Microsoft::WRL::Details *)0x80070216LL : 0, (int)v5, a3);
    __debugbreak();
  }
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, (int)v5, a3);
    JUMPOUT(0x18001CBB7LL);
  }
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(a1, v5, v4 + 1, v4);
  return a1;
}
